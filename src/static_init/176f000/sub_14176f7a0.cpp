// name: Setting_fEnchantingCostExponent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaaa0 is the setting "fEnchantingCostExponent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaaa0[];

extern "C" void sub_14176f7a0() {
    DestroySetting<GameSettings>(fEnchantingCostExponent_Setting);
}
