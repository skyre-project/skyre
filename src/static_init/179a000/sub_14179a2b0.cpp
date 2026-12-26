// name: Setting_fDeathForceCleared_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7050 is the setting "fDeathForceCleared:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7050[];

extern "C" void sub_14179a2b0() {
    DestroySetting<IniSettings>(DAT_1420b7050);
}
