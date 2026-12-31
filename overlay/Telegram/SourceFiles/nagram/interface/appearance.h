#pragma once

#include <rpl/producer.h>

class PeerData;

namespace Nagram::Interface {

[[nodiscard]] rpl::producer<bool> IgnoreChatThemeValue(
	not_null<PeerData*> peer);
[[nodiscard]] bool AccountNameInTitle();
[[nodiscard]] bool AlwaysSeasonal();
[[nodiscard]] bool FluentLayout();
[[nodiscard]] rpl::producer<bool> FluentLayoutValue();
bool ApplyArgusTheme(bool dark);

} // namespace Nagram::Interface
