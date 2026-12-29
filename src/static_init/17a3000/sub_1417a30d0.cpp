// name: Setting_f1stPitchOffsetMultOffMaxSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba168 is the setting "f1stPitchOffsetMultOffMaxSpeed:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba168[];

extern "C" void sub_1417a30d0() {
    DestroySetting<IniSettings>(f1stPitchOffsetMultOffMaxSpeed_Camera_Setting);
}
