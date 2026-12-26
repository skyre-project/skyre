// name: Setting_fAIMinAngleRangeToStartSceneDialogue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff60 is the setting "fAIMinAngleRangeToStartSceneDialogue")
#include "types/SettingInit.h"
extern "C" char DAT_14209ff60[];

extern "C" void sub_1417502b0() {
    DestroySetting<GameSettings>(DAT_14209ff60);
}
