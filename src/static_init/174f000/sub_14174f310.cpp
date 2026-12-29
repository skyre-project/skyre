// name: Setting_fAIActorPackTargetHeadTrackMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff90 is the setting "fAIActorPackTargetHeadTrackMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ff90[];

extern "C" void sub_14174f310() {
    DestroySetting<GameSettings>(fAIActorPackTargetHeadTrackMod_Setting);
}
