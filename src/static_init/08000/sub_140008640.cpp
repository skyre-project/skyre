// name: Setting_fDefaultIngredientSkillUseModifier_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420766f8 is the setting "fDefaultIngredientSkillUseModifier")
#include "types/SettingInit.h"
extern "C" char DAT_1420766f8[];
extern "C" void Setting_fDefaultIngredientSkillUseModifier_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140008640() throw(...) {
    AddSetting<GameSettings>(DAT_1420766f8);
    atexit(Setting_fDefaultIngredientSkillUseModifier_AtExit);
}
