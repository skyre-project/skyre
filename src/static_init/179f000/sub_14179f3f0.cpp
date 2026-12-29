// name: Setting_fMouseHeadingYScale_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b84a0 is the setting "fMouseHeadingYScale:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b84a0[];

extern "C" void sub_14179f3f0() {
    DestroySetting<IniSettings>(fMouseHeadingYScale_Controls_Setting);
}
