// name: Setting_fWortcraftStrCostDenom_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab0d0 is the setting "fWortcraftStrCostDenom")
// sub_141779f20: init global GameSettingCollection setting vtable, vcall +0x10 on singleton, then dtor global
#include "static_setting.h"
#include "global_names.h"

extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton() throw(...);  // 1401499e0
extern "C" StaticSetting<SettingT_GameSettingCollection_vftable, GameSettingCollection_GetSingleton> DAT_1420ab0d0;

extern "C" void sub_141779f20() throw(...) { fWortcraftStrCostDenom_Setting.~StaticSetting(); }
