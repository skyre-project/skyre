// name: Setting_fInteriorWaterReflectionThreshold_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b39b0 is the setting "fInteriorWaterReflectionThreshold:Water")
#include "types/SettingInit.h"
extern "C" char DAT_1420b39b0[];

extern "C" void sub_14178f580() {
    DestroySetting<IniSettings>(DAT_1420b39b0);
}
