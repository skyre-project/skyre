// name: Setting_fCombatInventoryResourceCurrentRequiredMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3470 is the setting "fCombatInventoryResourceCurrentRequiredMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3470[];

extern "C" void sub_14175d640() {
    DestroySetting<GameSettings>(DAT_1420a3470);
}
