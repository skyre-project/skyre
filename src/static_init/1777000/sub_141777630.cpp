// name: Setting_fMagicCasterPCSkillCostBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aad10 is the setting "fMagicCasterPCSkillCostBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aad10[];

extern "C" void sub_141777630() {
    DestroySetting<GameSettings>(fMagicCasterPCSkillCostBase_Setting);
}
