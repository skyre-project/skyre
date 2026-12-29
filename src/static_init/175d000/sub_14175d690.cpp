// name: Setting_fCombatInventoryResourceDesiredRequiredMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3458 is the setting "fCombatInventoryResourceDesiredRequiredMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3458[];

extern "C" void sub_14175d690() {
    DestroySetting<GameSettings>(fCombatInventoryResourceDesiredRequiredMult_Setting);
}
