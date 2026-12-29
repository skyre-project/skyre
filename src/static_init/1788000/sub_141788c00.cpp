// name: Setting_sWeaponBreak_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac0d8 is the setting "sWeaponBreak")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac0d8[];

extern "C" void sub_141788c00() {
    DestroySetting<GameSettings>(sWeaponBreak_Setting);
}
