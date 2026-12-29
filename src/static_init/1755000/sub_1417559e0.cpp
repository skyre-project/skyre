// name: Setting_fSneakEquippedWeightBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb80 is the setting "fSneakEquippedWeightBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eb80[];

extern "C" void sub_1417559e0() {
    DestroySetting<GameSettings>(fSneakEquippedWeightBase_Setting);
}
