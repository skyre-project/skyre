// name: Setting_f1stPitchOffsetMultOffAccel_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba150 is the setting "f1stPitchOffsetMultOffAccel:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba150[];

extern "C" void sub_1417a3080() {
    DestroySetting<IniSettings>(f1stPitchOffsetMultOffAccel_Camera_Setting);
}
