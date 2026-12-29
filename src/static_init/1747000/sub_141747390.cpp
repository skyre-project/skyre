// name: Setting_f3PArrowTiltUpAngle_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b350 is the setting "f3PArrowTiltUpAngle:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b350[];

extern "C" void sub_141747390() {
    DestroySetting<IniSettings>(f3PArrowTiltUpAngle_Combat_Setting);
}
