// name: Setting_sFootstepsVolume_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acb88 is the setting "sFootstepsVolume")
// sub_14177f600: static-init thunk for SettingT<GameSettingCollection> global; registers it via vcall and calls sub_140fc2320.
#include "static_setting.h"
#include "global_names.h"

extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton() throw(...);  // 1401499e0
extern "C" StaticSetting<SettingT_GameSettingCollection_vftable, GameSettingCollection_GetSingleton> DAT_1420acb88;

extern "C" void sub_14177f600() throw(...) { sFootstepsVolume_Setting.~StaticSetting(); }
