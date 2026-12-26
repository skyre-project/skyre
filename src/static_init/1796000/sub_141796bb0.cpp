// name: Setting_sTestFile2_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a20 is the setting "sTestFile2:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile2_General[];

extern "C" void sub_141796bb0() {
    DestroySetting<IniSettings>(Setting_sTestFile2_General);
}
