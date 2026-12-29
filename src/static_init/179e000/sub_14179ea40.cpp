// name: Setting_fGamepadHeadingXScale_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8428 is the setting "fGamepadHeadingXScale:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8428[];

extern "C" void sub_14179ea40() {
    DestroySetting<IniSettings>(fGamepadHeadingXScale_Controls_Setting);
}
