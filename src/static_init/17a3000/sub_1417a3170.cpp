// name: Setting_f1stPitchOffsetMultOnMaxSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba138 is the setting "f1stPitchOffsetMultOnMaxSpeed:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba138[];

extern "C" void sub_1417a3170() {
    DestroySetting<IniSettings>(f1stPitchOffsetMultOnMaxSpeed_Camera_Setting);
}
