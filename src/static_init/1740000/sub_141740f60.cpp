// name: Setting_fSpecialLootMaxPCLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078fb8 is the setting "fSpecialLootMaxPCLevelMult")
#include "static_setting.h"
#include "global_names.h"

extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton() throw(...);  // 1401499e0
extern "C" StaticSetting<SettingT_GameSettingCollection_vftable, GameSettingCollection_GetSingleton> DAT_142078fb8;

extern "C" void sub_141740f60() throw(...) { fSpecialLootMaxPCLevelMult_Setting.~StaticSetting(); }
