// name: Setting_fGamepadHeadingXScale_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8428 is the setting "fGamepadHeadingXScale:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8428[];

extern "C" void sub_14179ea40() {
    DestroySetting<IniSettings>(DAT_1420b8428);
}
