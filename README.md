# Nagram-Qt × Argus Fluent Mica UI

基于 `NextAlone/Nagram-Qt` (`v7.5.2.2`) 的 Windows 11 Fluent Mica 风格界面重构构建仓库。

## 视觉改动亮点
- **内置双主题**：`Argus 晨雾（浅色）` 与 `Argus 极夜（深色）`，含柔和 4 点雾面渐变背景（设置 → Nagram → 界面 → Fluent 视觉风格一键切换）。
- **三栏浮岛卡片布局**：去掉生硬的 1px 贯穿分割线，以 8px Mica 雾面缝隙 + 12px 抗锯齿圆角与 1px 极细描边分隔会话列表、聊天主区与右侧详情栏。
- **Fluent 圆角胶囊会话行**：柔和悬停/选中胶囊底色 + 左侧 3px 主色指示条。
- **Windows 11 原生 DWM Mica**：自动同步 Win11 圆角窗框、标题栏颜色与 Mica 材质背景。

## 构建说明
- 推送到 `main` 或在 **Actions → Build Nagram-Qt (Windows x64)** 手动触发即可自动构建。
- 如需正式登录 Telegram（非测试服务器），请在仓库 **Settings → Secrets and variables → Actions** 中添加：
  - `NAGRAM_API_ID`
  - `NAGRAM_API_HASH`
