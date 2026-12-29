// name: Setting_fCombatInventoryMinEquipTimeTorch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a32f0 is the setting "fCombatInventoryMinEquipTimeTorch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a32f0[];

extern "C" void sub_14175d460() {
    DestroySetting<GameSettings>(fCombatInventoryMinEquipTimeTorch_Setting);
}
