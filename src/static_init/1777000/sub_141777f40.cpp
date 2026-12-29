// name: Setting_fMagicEnchantmentDrainMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aad88 is the setting "fMagicEnchantmentDrainMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aad88[];

extern "C" void sub_141777f40() {
    DestroySetting<GameSettings>(fMagicEnchantmentDrainMult_Setting);
}
