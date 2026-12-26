// name: Setting_fCombatInventoryEquipmentMinScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3428 is the setting "fCombatInventoryEquipmentMinScoreMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3428[];

extern "C" void sub_14175d140() {
    DestroySetting<GameSettings>(DAT_1420a3428);
}
