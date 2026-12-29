// name: Setting_fAIMeleeWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4368 is the setting "fAIMeleeWeaponMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4368[];

extern "C" void sub_141761a60() {
    DestroySetting<GameSettings>(fAIMeleeWeaponMult_Setting);
}
