// name: Setting_fSneakEquippedWeightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb98 is the setting "fSneakEquippedWeightMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eb98[];

extern "C" void sub_141755a30() {
    DestroySetting<GameSettings>(fSneakEquippedWeightMult_Setting);
}
