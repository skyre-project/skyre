// name: Setting_fAIWanderDefaultMinDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fb40 is the setting "fAIWanderDefaultMinDist")
#include "types/SettingInit.h"
extern "C" char fAIWanderDefaultMinDist[];

extern "C" void sub_141750f80() {
    DestroySetting<GameSettings>(fAIWanderDefaultMinDist);
}
