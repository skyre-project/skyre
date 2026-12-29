// name: Setting_fXPPerSkillRank_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ce8 is the setting "fXPPerSkillRank")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8ce8[];

extern "C" void sub_141774cf0() {
    DestroySetting<GameSettings>(fXPPerSkillRank_Setting);
}
