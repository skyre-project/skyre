// name: Setting_fTeammateAggroOnDistancefromPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f630 is the setting "fTeammateAggroOnDistancefromPlayer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f630[];

extern "C" void sub_141756750() {
    DestroySetting<GameSettings>(fTeammateAggroOnDistancefromPlayer_Setting);
}
