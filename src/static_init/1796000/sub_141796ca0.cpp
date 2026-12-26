// name: Setting_sTestFile5_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a68 is the setting "sTestFile5:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile5_General[];

extern "C" void sub_141796ca0() {
    DestroySetting<IniSettings>(Setting_sTestFile5_General);
}
