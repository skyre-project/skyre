// name: Setting_f1stPitchOffsetSixaxisMaxLag_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba1b0 is the setting "f1stPitchOffsetSixaxisMaxLag:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba1b0[];

extern "C" void sub_1417a31c0() {
    DestroySetting<IniSettings>(f1stPitchOffsetSixaxisMaxLag_Camera_Setting);
}
