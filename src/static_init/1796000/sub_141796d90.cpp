// name: Setting_sTestFile8_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ab0 is the setting "sTestFile8:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile8_General[];

extern "C" void sub_141796d90() {
    DestroySetting<IniSettings>(Setting_sTestFile8_General);
}
