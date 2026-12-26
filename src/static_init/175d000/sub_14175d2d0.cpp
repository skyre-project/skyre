// name: Setting_fCombatInventoryMinEquipTimeBlock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3290 is the setting "fCombatInventoryMinEquipTimeBlock")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3290[];

extern "C" void sub_14175d2d0() {
    DestroySetting<GameSettings>(DAT_1420a3290);
}
