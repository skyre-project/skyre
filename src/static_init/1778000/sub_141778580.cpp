// name: Setting_fMagicPCSkillCostScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab808 is the setting "fMagicPCSkillCostScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab808[];

extern "C" void sub_141778580() {
    DestroySetting<GameSettings>(fMagicPCSkillCostScale_Setting);
}
