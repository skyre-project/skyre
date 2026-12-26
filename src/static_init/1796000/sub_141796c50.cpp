// name: Setting_sTestFile4_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a50 is the setting "sTestFile4:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile4_General[];

extern "C" void sub_141796c50() {
    DestroySetting<IniSettings>(Setting_sTestFile4_General);
}
