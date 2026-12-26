// name: Setting_fAIMaxHeadTrackDistanceFromPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff00 is the setting "fAIMaxHeadTrackDistanceFromPC")
#include "types/SettingInit.h"
extern "C" char DAT_14209ff00[];

extern "C" void sub_141750350() {
    DestroySetting<GameSettings>(DAT_14209ff00);
}
