// name: Setting_fSummonedCreatureMinFollowDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e00 is the setting "fSummonedCreatureMinFollowDist")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0e00[];

extern "C" void sub_141756250() {
    DestroySetting<GameSettings>(fSummonedCreatureMinFollowDist_Setting);
}
