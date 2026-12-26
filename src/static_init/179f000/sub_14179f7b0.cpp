// name: Setting_fSixaxisAlphaMaxThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b88d8 is the setting "fSixaxisAlphaMaxThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fSixaxisAlphaMaxThreshold_Controls[];

extern "C" void sub_14179f7b0() {
    DestroySetting<IniSettings>(Setting_fSixaxisAlphaMaxThreshold_Controls);
}
