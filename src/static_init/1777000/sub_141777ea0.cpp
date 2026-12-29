// name: Setting_fMagicEnchantmentChargeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aad58 is the setting "fMagicEnchantmentChargeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aad58[];

extern "C" void sub_141777ea0() {
    DestroySetting<GameSettings>(fMagicEnchantmentChargeMult_Setting);
}
