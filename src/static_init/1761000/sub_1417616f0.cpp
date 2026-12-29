// name: Setting_fAIExplosiveWeaponDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c68 is the setting "fAIExplosiveWeaponDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7c68[];

extern "C" void sub_1417616f0() {
    DestroySetting<GameSettings>(fAIExplosiveWeaponDamageMult_Setting);
}
