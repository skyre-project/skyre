// name: Setting_fDefaultIngredientSkillUseModifier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420766f8 is the setting "fDefaultIngredientSkillUseModifier")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420766f8[];

extern "C" void sub_14173c910() {
    DestroySetting<GameSettings>(fDefaultIngredientSkillUseModifier_Setting);
}
