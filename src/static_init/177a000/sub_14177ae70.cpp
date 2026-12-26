// name: Setting_fStatsSkillsLookAtY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb38 is the setting "fStatsSkillsLookAtY")
#include "types/SettingInit.h"
extern "C" char DAT_1420aeb38[];

extern "C" void sub_14177ae70() {
    DestroySetting<GameSettings>(DAT_1420aeb38);
}
