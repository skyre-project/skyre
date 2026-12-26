// name: Setting_sTestFile3_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a38 is the setting "sTestFile3:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile3_General[];

extern "C" void sub_141796c00() {
    DestroySetting<IniSettings>(Setting_sTestFile3_General);
}
