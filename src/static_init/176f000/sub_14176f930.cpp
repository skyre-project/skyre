// name: Setting_fEnchantmentEffectPointsMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9360 is the setting "fEnchantmentEffectPointsMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9360[];

extern "C" void sub_14176f930() {
    DestroySetting<GameSettings>(fEnchantmentEffectPointsMult_Setting);
}
