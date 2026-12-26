// name: Setting_fCombatAcquireWeaponSearchFailedDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a40e8 is the setting "fCombatAcquireWeaponSearchFailedDelay")
#include "types/SettingInit.h"
extern "C" char DAT_1420a40e8[];

extern "C" void sub_141758550() {
    DestroySetting<GameSettings>(DAT_1420a40e8);
}
