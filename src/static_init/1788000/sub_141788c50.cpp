// name: Setting_sWeaponEnchantments_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afe58 is the setting "sWeaponEnchantments")
#include "types/SettingInit.h"
extern "C" char DAT_1420afe58[];

extern "C" void sub_141788c50() {
    DestroySetting<GameSettings>(DAT_1420afe58);
}
