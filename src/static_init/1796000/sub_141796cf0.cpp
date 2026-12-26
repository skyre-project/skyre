// name: Setting_sTestFile6_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a80 is the setting "sTestFile6:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile6_General[];

extern "C" void sub_141796cf0() {
    DestroySetting<IniSettings>(Setting_sTestFile6_General);
}
