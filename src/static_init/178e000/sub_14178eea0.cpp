// name: Setting_bAutoWaterSilhouetteReflections_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3818 is the setting "bAutoWaterSilhouetteReflections:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3818[];

extern "C" void sub_14178eea0() {
    DestroySetting<IniSettings>(bAutoWaterSilhouetteReflections_Water_Setting);
}
