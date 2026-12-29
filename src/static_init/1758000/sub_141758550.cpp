// name: Setting_fCombatAcquireWeaponSearchFailedDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a40e8 is the setting "fCombatAcquireWeaponSearchFailedDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a40e8[];

extern "C" void sub_141758550() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponSearchFailedDelay_Setting);
}
