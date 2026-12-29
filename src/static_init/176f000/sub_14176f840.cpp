// name: Setting_fEnchantingSkillCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa70 is the setting "fEnchantingSkillCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaa70[];

extern "C" void sub_14176f840() {
    DestroySetting<GameSettings>(fEnchantingSkillCostMult_Setting);
}
