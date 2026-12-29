// name: Setting_fAIMaxAngleRangeMovingToStartSceneDialogue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff78 is the setting "fAIMaxAngleRangeMovingToStartSceneDialogue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ff78[];

extern "C" void sub_141750260() {
    DestroySetting<GameSettings>(fAIMaxAngleRangeMovingToStartSceneDialogue_Setting);
}
