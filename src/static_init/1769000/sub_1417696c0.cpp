// name: Setting_fSneakAttackSkillUsageRanged_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ee8 is the setting "fSneakAttackSkillUsageRanged")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ee8[];

extern "C" void sub_1417696c0() {
    DestroySetting<GameSettings>(fSneakAttackSkillUsageRanged_Setting);
}
