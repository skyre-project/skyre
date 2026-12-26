// name: Setting_sTestFile9_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ac8 is the setting "sTestFile9:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile9_General[];

extern "C" void sub_141796de0() {
    DestroySetting<IniSettings>(Setting_sTestFile9_General);
}
