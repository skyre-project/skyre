// name: Setting_fEnchantingRuleOfFive_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420baae0 is the setting "fEnchantingRuleOfFive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baae0[];

extern "C" void sub_1417a5c20() {
    DestroySetting<GameSettings>(fEnchantingRuleOfFive_Setting);
}
