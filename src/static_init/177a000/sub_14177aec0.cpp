// name: Setting_fStatsSkillsLookAtZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb50 is the setting "fStatsSkillsLookAtZ")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeb50[];

extern "C" void sub_14177aec0() {
    DestroySetting<GameSettings>(fStatsSkillsLookAtZ_Setting);
}
