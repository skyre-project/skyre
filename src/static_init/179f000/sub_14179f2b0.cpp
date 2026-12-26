// name: Setting_fMaxLookRampUpDelta_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8308 is the setting "fMaxLookRampUpDelta:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8308[];

extern "C" void sub_14179f2b0() {
    DestroySetting<IniSettings>(DAT_1420b8308);
}
