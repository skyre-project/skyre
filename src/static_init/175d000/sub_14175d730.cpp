// name: Setting_fCombatInventoryShieldEquipRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3320 is the setting "fCombatInventoryShieldEquipRange")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3320[];

extern "C" void sub_14175d730() {
    DestroySetting<GameSettings>(DAT_1420a3320);
}
