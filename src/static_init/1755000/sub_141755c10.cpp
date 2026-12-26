// name: Setting_fSneakLightRunMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ece8 is the setting "fSneakLightRunMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209ece8[];

extern "C" void sub_141755c10() {
    DestroySetting<GameSettings>(DAT_14209ece8);
}
