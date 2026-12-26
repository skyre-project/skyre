// name: Setting_fDeathForceSpellImpactMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a75c0 is the setting "fDeathForceSpellImpactMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a75c0[];

extern "C" void sub_1417667e0() {
    DestroySetting<GameSettings>(DAT_1420a75c0);
}
