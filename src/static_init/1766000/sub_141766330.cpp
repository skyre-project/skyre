// name: Setting_fDamageWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6fc0 is the setting "fDamageWeaponMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6fc0[];

extern "C" void sub_141766330() {
    DestroySetting<GameSettings>(fDamageWeaponMult_Setting);
}
