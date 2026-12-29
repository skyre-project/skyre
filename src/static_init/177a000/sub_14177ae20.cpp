// name: Setting_fStatsSkillsLookAtX_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb20 is the setting "fStatsSkillsLookAtX")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeb20[];

extern "C" void sub_14177ae20() {
    DestroySetting<GameSettings>(fStatsSkillsLookAtX_Setting);
}
