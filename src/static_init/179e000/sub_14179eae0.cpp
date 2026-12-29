// name: Setting_fGamepadLookAccelPitchMult_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8548 is the setting "fGamepadLookAccelPitchMult:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8548[];

extern "C" void sub_14179eae0() {
    DestroySetting<IniSettings>(fGamepadLookAccelPitchMult_Controls_Setting);
}
