// name: Setting_fAIMaxHeadTrackDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff18 is the setting "fAIMaxHeadTrackDistance")
#include "types/SettingInit.h"
extern "C" char DAT_14209ff18[];

extern "C" void sub_141750300() {
    DestroySetting<GameSettings>(DAT_14209ff18);
}
