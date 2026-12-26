// name: Setting_fSprintStaminaWeightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaba8 is the setting "fSprintStaminaWeightMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aaba8[];

extern "C" void sub_141774340() {
    DestroySetting<GameSettings>(DAT_1420aaba8);
}
