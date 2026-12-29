// name: Setting_f1stPitchOffsetMultOnAccel_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba120 is the setting "f1stPitchOffsetMultOnAccel:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba120[];

extern "C" void sub_1417a3120() {
    DestroySetting<IniSettings>(f1stPitchOffsetMultOnAccel_Camera_Setting);
}
