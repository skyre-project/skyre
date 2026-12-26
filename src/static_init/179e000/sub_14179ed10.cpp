// name: Setting_fInitialPowerAttackDelay_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8350 is the setting "fInitialPowerAttackDelay:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fInitialPowerAttackDelay_Controls[];

extern "C" void sub_14179ed10() {
    DestroySetting<IniSettings>(Setting_fInitialPowerAttackDelay_Controls);
}
