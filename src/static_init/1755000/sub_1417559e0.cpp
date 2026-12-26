// name: Setting_fSneakEquippedWeightBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb80 is the setting "fSneakEquippedWeightBase")
#include "types/SettingInit.h"
extern "C" char DAT_14209eb80[];

extern "C" void sub_1417559e0() {
    DestroySetting<GameSettings>(DAT_14209eb80);
}
