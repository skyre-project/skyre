// name: Setting_fSprintStaminaWeightBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab90 is the setting "fSprintStaminaWeightBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420aab90[];

extern "C" void sub_1417742f0() {
    DestroySetting<GameSettings>(DAT_1420aab90);
}
