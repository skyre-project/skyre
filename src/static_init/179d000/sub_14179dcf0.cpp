// name: Setting_fHorseClampAngle_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8168 is the setting "fHorseClampAngle:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fHorseClampAngle_Controls[];

extern "C" void sub_14179dcf0() {
    DestroySetting<IniSettings>(Setting_fHorseClampAngle_Controls);
}
