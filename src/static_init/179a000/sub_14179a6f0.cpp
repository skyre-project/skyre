// name: Setting_fAimChaseLookingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b70f0 is the setting "fAimChaseLookingMult:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b70f0[];

extern "C" void sub_14179a6f0() {
    DestroySetting<IniSettings>(fAimChaseLookingMult_Combat_Setting);
}
