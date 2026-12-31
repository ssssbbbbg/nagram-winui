#include "nagram/interface/appearance.h"

#include "nagram/interface/options.h"
#include "data/data_peer.h"
#include "data/data_wall_paper.h"
#include "storage/localstorage.h"
#include "window/themes/window_theme.h"

namespace Nagram::Interface {

rpl::producer<bool> IgnoreChatThemeValue(not_null<PeerData*> peer) {
	const auto user = peer->isUser();
	const auto broadcast = peer->isBroadcast();
	return rpl::combine(
		ForDevice().Value(kIgnoreChatTheme),
		ForDevice().Value(kIgnorePrivateChatTheme),
		ForDevice().Value(kIgnoreChannelChatTheme)
	) | rpl::map([=](bool all, bool privates, bool channels) {
		return all || (user && privates) || (broadcast && channels);
	});
}

bool AccountNameInTitle() {
	return ForDevice().Get(kAccountNameInTitle);
}

bool AlwaysSeasonal() {
	return ForDevice().Get(kAlwaysSeasonal);
}

bool FluentLayout() {
	return ForDevice().Get(kFluentLayout);
}

rpl::producer<bool> FluentLayoutValue() {
	return ForDevice().Value(kFluentLayout);
}

bool ApplyArgusTheme(bool dark) {
	const auto path = dark
		? u":/nagram/themes/argus-mica-dark.tdesktop-theme"_q
		: u":/nagram/themes/argus-mica-light.tdesktop-theme"_q;
	if (!Window::Theme::Apply(path)) {
		return false;
	}
	const auto nightChanged = (Window::Theme::IsNightMode() != dark);
	Window::Theme::SetNightModeValue(dark);
	Window::Theme::KeepApplied();
	const auto paper = Data::CustomWallPaper().withBackgroundColors(dark
		? std::vector<QColor>{
			QColor(0x16, 0x1b, 0x26),
			QColor(0x1a, 0x1f, 0x2b),
			QColor(0x20, 0x1c, 0x28),
			QColor(0x18, 0x1e, 0x29),
		}
		: std::vector<QColor>{
			QColor(0xf5, 0xf8, 0xfc),
			QColor(0xef, 0xf3, 0xf8),
			QColor(0xf5, 0xf3, 0xf8),
			QColor(0xed, 0xf2, 0xf8),
		});
	Window::Theme::Background()->set(paper);
	if (nightChanged) {
		Local::writeSettings();
	}
	return true;
}

} // namespace Nagram::Interface
