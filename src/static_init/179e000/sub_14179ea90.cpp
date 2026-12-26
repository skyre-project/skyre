// name: Setting_fGamepadHeadingYScale_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8440 is the setting "fGamepadHeadingYScale:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8440[];

extern "C" void sub_14179ea90() {
    DestroySetting<IniSettings>(DAT_1420b8440);
}
