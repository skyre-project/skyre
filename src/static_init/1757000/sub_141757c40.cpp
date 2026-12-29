// name: Setting_iSkillPointsTagSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c38 is the setting "iSkillPointsTagSkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0c38[];

extern "C" void sub_141757c40() {
    DestroySetting<GameSettings>(iSkillPointsTagSkillMult_Setting);
}
