// name: Setting_fPlayerRotationAngle_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb810 is the setting "fPlayerRotationAngle:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb810[];

extern "C" void sub_1417a9820() {
    DestroySetting<IniSettings>(fPlayerRotationAngle_Interface_Setting);
}
