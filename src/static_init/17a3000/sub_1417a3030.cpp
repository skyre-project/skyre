// name: Setting_f1stPitchOffsetMouseMaxLag_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba198 is the setting "f1stPitchOffsetMouseMaxLag:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba198[];

extern "C" void sub_1417a3030() {
    DestroySetting<IniSettings>(f1stPitchOffsetMouseMaxLag_Camera_Setting);
}
