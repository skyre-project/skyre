// name: Setting_f1stPitchOffsetSixaxisMaxSnapDelta_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba1c8 is the setting "f1stPitchOffsetSixaxisMaxSnapDelta:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba1c8[];

extern "C" void sub_1417a3210() {
    DestroySetting<IniSettings>(f1stPitchOffsetSixaxisMaxSnapDelta_Camera_Setting);
}
