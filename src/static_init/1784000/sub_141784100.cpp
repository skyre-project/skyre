// name: Setting_sPoisonNoWeaponMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac1c8 is the setting "sPoisonNoWeaponMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac1c8[];

extern "C" void sub_141784100() {
    DestroySetting<GameSettings>(DAT_1420ac1c8);
}
