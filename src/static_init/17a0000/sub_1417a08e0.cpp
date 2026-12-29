// name: Setting_fMostCommonProjectileCollisionRadius3_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b94b8 is the setting "fMostCommonProjectileCollisionRadius3:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b94b8[];

extern "C" void sub_1417a08e0() {
    DestroySetting<IniSettings>(fMostCommonProjectileCollisionRadius3_Combat_Setting);
}
