// name: Setting_fDamageToWeaponEnergyMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a78f0 is the setting "fDamageToWeaponEnergyMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a78f0[];

extern "C" void sub_1417661a0() {
    DestroySetting<GameSettings>(fDamageToWeaponEnergyMult_Setting);
}
