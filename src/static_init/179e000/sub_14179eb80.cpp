// name: Setting_fGamepadLookAccelYawMult_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8530 is the setting "fGamepadLookAccelYawMult:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8530[];

extern "C" void sub_14179eb80() {
    DestroySetting<IniSettings>(DAT_1420b8530);
}
