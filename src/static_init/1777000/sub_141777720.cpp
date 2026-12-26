// name: Setting_fMagicCasterSkillCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aacf8 is the setting "fMagicCasterSkillCostMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aacf8[];

extern "C" void sub_141777720() {
    DestroySetting<GameSettings>(DAT_1420aacf8);
}
