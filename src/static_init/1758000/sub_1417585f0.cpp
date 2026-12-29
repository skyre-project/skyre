// name: Setting_fCombatAcquireWeaponSearchSuccessDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4100 is the setting "fCombatAcquireWeaponSearchSuccessDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4100[];

extern "C" void sub_1417585f0() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponSearchSuccessDelay_Setting);
}
