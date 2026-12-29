// name: Setting_bUseWater_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3728 is the setting "bUseWater:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3728[];

extern "C" void sub_14178f1c0() {
    DestroySetting<IniSettings>(bUseWater_Water_Setting);
}
