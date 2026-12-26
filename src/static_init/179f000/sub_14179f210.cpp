// name: Setting_fLookTimeNormalizingFloorFramerate_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8608 is the setting "fLookTimeNormalizingFloorFramerate:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8608[];

extern "C" void sub_14179f210() {
    DestroySetting<IniSettings>(DAT_1420b8608);
}
