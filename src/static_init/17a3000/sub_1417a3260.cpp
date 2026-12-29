// name: Setting_f1stPitchOffsetTarget_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba108 is the setting "f1stPitchOffsetTarget:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba108[];

extern "C" void sub_1417a3260() {
    DestroySetting<IniSettings>(f1stPitchOffsetTarget_Camera_Setting);
}
