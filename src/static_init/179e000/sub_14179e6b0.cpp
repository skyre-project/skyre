// name: Setting_bSixaxisAimingRespectsTimeMultiplier_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8920 is the setting "bSixaxisAimingRespectsTimeMultiplier:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_bSixaxisAimingRespectsTimeMultiplier_Controls[];

extern "C" void sub_14179e6b0() {
    DestroySetting<IniSettings>(Setting_bSixaxisAimingRespectsTimeMultiplier_Controls);
}
