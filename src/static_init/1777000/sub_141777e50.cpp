// name: Setting_fMagicEnchantmentChargeBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aad40 is the setting "fMagicEnchantmentChargeBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aad40[];

extern "C" void sub_141777e50() {
    DestroySetting<GameSettings>(fMagicEnchantmentChargeBase_Setting);
}
