// name: Setting_fMouseHeadingYScale_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b84a0 is the setting "fMouseHeadingYScale:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b84a0[];

extern "C" void sub_14179f3f0() {
    DestroySetting<IniSettings>(DAT_1420b84a0);
}
