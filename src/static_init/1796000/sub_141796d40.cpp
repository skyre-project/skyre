// name: Setting_sTestFile7_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a98 is the setting "sTestFile7:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile7_General[];

extern "C" void sub_141796d40() {
    DestroySetting<IniSettings>(Setting_sTestFile7_General);
}
