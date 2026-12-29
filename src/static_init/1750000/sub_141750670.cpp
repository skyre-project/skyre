// name: Setting_fAIPatrolMinSecondsAtNormalFurniture_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f80 is the setting "fAIPatrolMinSecondsAtNormalFurniture")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0f80[];

extern "C" void sub_141750670() {
    DestroySetting<GameSettings>(fAIPatrolMinSecondsAtNormalFurniture_Setting);
}
