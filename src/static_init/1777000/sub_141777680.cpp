// name: Setting_fMagicCasterPCSkillCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aad28 is the setting "fMagicCasterPCSkillCostMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aad28[];

extern "C" void sub_141777680() {
    DestroySetting<GameSettings>(DAT_1420aad28);
}
