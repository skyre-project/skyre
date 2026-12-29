// name: Setting_fCombatInventoryMeleeEquipRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3308 is the setting "fCombatInventoryMeleeEquipRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3308[];

extern "C" void sub_14175d280() {
    DestroySetting<GameSettings>(fCombatInventoryMeleeEquipRange_Setting);
}
