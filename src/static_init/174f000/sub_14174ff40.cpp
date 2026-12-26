// name: Setting_fAIIdleAnimationLargeCreatureDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0608 is the setting "fAIIdleAnimationLargeCreatureDistanceMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0608[];

extern "C" void sub_14174ff40() {
    DestroySetting<GameSettings>(DAT_1420a0608);
}
