// name: Setting_bForceLowDetailReflections_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3848 is the setting "bForceLowDetailReflections:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3848[];

extern "C" void sub_14178ef40() {
    DestroySetting<IniSettings>(bForceLowDetailReflections_Water_Setting);
}
