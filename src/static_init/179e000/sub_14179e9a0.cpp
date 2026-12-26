// name: Setting_fGamepadHeadingSensitivityDefault_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b83f8 is the setting "fGamepadHeadingSensitivityDefault:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b83f8[];

extern "C" void sub_14179e9a0() {
    DestroySetting<IniSettings>(DAT_1420b83f8);
}
