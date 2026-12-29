// name: Setting_fCombatInventoryMinEquipTimeDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3260 is the setting "fCombatInventoryMinEquipTimeDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3260[];

extern "C" void sub_14175d320() {
    DestroySetting<GameSettings>(fCombatInventoryMinEquipTimeDefault_Setting);
}
