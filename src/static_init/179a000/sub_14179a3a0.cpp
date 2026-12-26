// name: Setting_fINIDetectDoorsForPathingTime_Pathing_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7038 is the setting "fINIDetectDoorsForPathingTime:Pathing")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7038[];

extern "C" void sub_14179a3a0() {
    DestroySetting<IniSettings>(DAT_1420b7038);
}
