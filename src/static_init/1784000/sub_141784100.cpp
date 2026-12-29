// name: Setting_sPoisonNoWeaponMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac1c8 is the setting "sPoisonNoWeaponMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac1c8[];

extern "C" void sub_141784100() {
    DestroySetting<GameSettings>(sPoisonNoWeaponMessage_Setting);
}
