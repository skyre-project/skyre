// name: Setting_sTestFile1_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a08 is the setting "sTestFile1:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile1_General[];

extern "C" void sub_141796b60() {
    DestroySetting<IniSettings>(Setting_sTestFile1_General);
}
