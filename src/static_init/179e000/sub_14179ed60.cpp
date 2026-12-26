// name: Setting_fInitialPowerBashDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8380 is the setting "fInitialPowerBashDelay:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fInitialPowerBashDelay_Controls[];

extern "C" void sub_14179ed60() {
    DestroySetting<IniSettings>(Setting_fInitialPowerBashDelay_Controls);
}
