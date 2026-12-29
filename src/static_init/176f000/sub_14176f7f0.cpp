// name: Setting_fEnchantingSkillCostBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa58 is the setting "fEnchantingSkillCostBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaa58[];

extern "C" void sub_14176f7f0() {
    DestroySetting<GameSettings>(fEnchantingSkillCostBase_Setting);
}
