// name: Setting_fMagicSkillCostScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab7f0 is the setting "fMagicSkillCostScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab7f0[];

extern "C" void sub_141778850() {
    DestroySetting<GameSettings>(fMagicSkillCostScale_Setting);
}
