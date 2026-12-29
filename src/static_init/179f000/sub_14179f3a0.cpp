// name: Setting_fMouseHeadingXScale_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8488 is the setting "fMouseHeadingXScale:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8488[];

extern "C" void sub_14179f3a0() {
    DestroySetting<IniSettings>(fMouseHeadingXScale_Controls_Setting);
}
