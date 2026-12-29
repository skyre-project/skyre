// name: Setting_fMagicEnchantmentDrainBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aad70 is the setting "fMagicEnchantmentDrainBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aad70[];

extern "C" void sub_141777ef0() {
    DestroySetting<GameSettings>(fMagicEnchantmentDrainBase_Setting);
}
