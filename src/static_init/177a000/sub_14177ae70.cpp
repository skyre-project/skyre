// name: Setting_fStatsSkillsLookAtY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb38 is the setting "fStatsSkillsLookAtY")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeb38[];

extern "C" void sub_14177ae70() {
    DestroySetting<GameSettings>(fStatsSkillsLookAtY_Setting);
}
