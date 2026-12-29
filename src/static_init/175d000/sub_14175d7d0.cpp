// name: Setting_fCombatInventoryTorchEquipRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3338 is the setting "fCombatInventoryTorchEquipRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3338[];

extern "C" void sub_14175d7d0() {
    DestroySetting<GameSettings>(fCombatInventoryTorchEquipRange_Setting);
}
