// name: Setting_fSubsequentPowerBashDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8398 is the setting "fSubsequentPowerBashDelay:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fSubsequentPowerBashDelay_Controls[];

extern "C" void sub_14179f8f0() {
    DestroySetting<IniSettings>(Setting_fSubsequentPowerBashDelay_Controls);
}
