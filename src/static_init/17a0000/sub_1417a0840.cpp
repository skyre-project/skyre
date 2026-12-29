// name: Setting_fMostCommonProjectileCollisionRadius1_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9488 is the setting "fMostCommonProjectileCollisionRadius1:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9488[];

extern "C" void sub_1417a0840() {
    DestroySetting<IniSettings>(fMostCommonProjectileCollisionRadius1_Combat_Setting);
}
