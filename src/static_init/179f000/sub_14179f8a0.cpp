// name: Setting_fSubsequentPowerAttackDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8368 is the setting "fSubsequentPowerAttackDelay:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fSubsequentPowerAttackDelay_Controls[];

extern "C" void sub_14179f8a0() {
    DestroySetting<IniSettings>(Setting_fSubsequentPowerAttackDelay_Controls);
}
