// name: Setting_f1PArrowTiltUpAngle_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b338 is the setting "f1PArrowTiltUpAngle:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b338[];

extern "C" void sub_1417472f0() {
    DestroySetting<IniSettings>(f1PArrowTiltUpAngle_Combat_Setting);
}
