// name: Setting_fCombatInventoryMinEquipTimeShout_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a32c0 is the setting "fCombatInventoryMinEquipTimeShout")
#include "types/SettingInit.h"
extern "C" char DAT_1420a32c0[];

extern "C" void sub_14175d3c0() {
    DestroySetting<GameSettings>(DAT_1420a32c0);
}
