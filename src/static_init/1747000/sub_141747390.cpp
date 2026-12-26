// name: Setting_f3PArrowTiltUpAngle_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b350 is the setting "f3PArrowTiltUpAngle:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_14207b350[];

extern "C" void sub_141747390() {
    DestroySetting<IniSettings>(DAT_14207b350);
}
