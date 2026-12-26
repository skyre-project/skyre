// name: Setting_sTestFile10_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ae0 is the setting "sTestFile10:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile10_General[];

extern "C" void sub_141796b10() {
    DestroySetting<IniSettings>(Setting_sTestFile10_General);
}
