// name: Setting_fMostCommonProjectileCollisionRadius2_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b94a0 is the setting "fMostCommonProjectileCollisionRadius2:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b94a0[];

extern "C" void sub_1417a0890() {
    DestroySetting<IniSettings>(fMostCommonProjectileCollisionRadius2_Combat_Setting);
}
