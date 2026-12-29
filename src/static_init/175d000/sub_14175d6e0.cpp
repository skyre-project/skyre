// name: Setting_fCombatInventoryResourceRegenTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3488 is the setting "fCombatInventoryResourceRegenTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3488[];

extern "C" void sub_14175d6e0() {
    DestroySetting<GameSettings>(fCombatInventoryResourceRegenTime_Setting);
}
