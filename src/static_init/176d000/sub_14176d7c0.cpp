// name: Setting_iWeaponCriticalHitDropChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f18 is the setting "iWeaponCriticalHitDropChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6f18[];

extern "C" void sub_14176d7c0() {
    DestroySetting<GameSettings>(iWeaponCriticalHitDropChance_Setting);
}
