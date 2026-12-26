// name: Setting_iDetectEventLightLevelInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209efe8 is the setting "iDetectEventLightLevelInterior")
#include "types/SettingInit.h"
extern "C" char DAT_14209efe8[];

extern "C" void sub_1417571a0() {
    DestroySetting<GameSettings>(DAT_14209efe8);
}
