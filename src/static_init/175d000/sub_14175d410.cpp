// name: Setting_fCombatInventoryMinEquipTimeStaff_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a32d8 is the setting "fCombatInventoryMinEquipTimeStaff")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a32d8[];

extern "C" void sub_14175d410() {
    DestroySetting<GameSettings>(fCombatInventoryMinEquipTimeStaff_Setting);
}
