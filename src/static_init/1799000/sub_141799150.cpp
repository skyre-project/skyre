// name: Setting_fMinBloodDamage_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6938 is the setting "fMinBloodDamage:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6938[];

extern "C" void sub_141799150() {
    DestroySetting<IniSettings>(fMinBloodDamage_Combat_Setting);
}
