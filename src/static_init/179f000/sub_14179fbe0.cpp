// name: Setting_bDebugSpectatorThreats_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8aa0 is the setting "bDebugSpectatorThreats:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8aa0[];

extern "C" void sub_14179fbe0() {
    DestroySetting<IniSettings>(bDebugSpectatorThreats_General_Setting);
}
