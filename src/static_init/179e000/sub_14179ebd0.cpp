// name: Setting_fGamepadLookMultExponent_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8560 is the setting "fGamepadLookMultExponent:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8560[];

extern "C" void sub_14179ebd0() {
    DestroySetting<IniSettings>(DAT_1420b8560);
}
