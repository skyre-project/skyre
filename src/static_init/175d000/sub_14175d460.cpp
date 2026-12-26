// name: Setting_fCombatInventoryMinEquipTimeTorch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a32f0 is the setting "fCombatInventoryMinEquipTimeTorch")
#include "types/SettingInit.h"
extern "C" char DAT_1420a32f0[];

extern "C" void sub_14175d460() {
    DestroySetting<GameSettings>(DAT_1420a32f0);
}
