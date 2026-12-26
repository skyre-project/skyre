// name: Setting_fCombatInventoryMinEquipTimeMagic_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a32a8 is the setting "fCombatInventoryMinEquipTimeMagic")
#include "types/SettingInit.h"
extern "C" char DAT_1420a32a8[];

extern "C" void sub_14175d370() {
    DestroySetting<GameSettings>(DAT_1420a32a8);
}
