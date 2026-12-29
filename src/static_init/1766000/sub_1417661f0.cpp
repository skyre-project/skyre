// name: Setting_fDamageToWeaponGunMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a78d8 is the setting "fDamageToWeaponGunMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a78d8[];

extern "C" void sub_1417661f0() {
    DestroySetting<GameSettings>(fDamageToWeaponGunMult_Setting);
}
