// name: Setting_fLevelScalingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b5f0 is the setting "fLevelScalingMult")
#include "types/SettingInit.h"
extern "C" char DAT_14207b5f0[];

extern "C" void sub_141747c00() {
    DestroySetting<GameSettings>(DAT_14207b5f0);
}
