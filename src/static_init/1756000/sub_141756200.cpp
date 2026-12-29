// name: Setting_fSummonedCreatureMaxFollowDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e18 is the setting "fSummonedCreatureMaxFollowDist")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0e18[];

extern "C" void sub_141756200() {
    DestroySetting<GameSettings>(fSummonedCreatureMaxFollowDist_Setting);
}
