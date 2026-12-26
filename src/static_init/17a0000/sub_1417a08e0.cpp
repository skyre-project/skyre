// name: Setting_fMostCommonProjectileCollisionRadius3_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b94b8 is the setting "fMostCommonProjectileCollisionRadius3:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b94b8[];

extern "C" void sub_1417a08e0() {
    DestroySetting<IniSettings>(DAT_1420b94b8);
}
