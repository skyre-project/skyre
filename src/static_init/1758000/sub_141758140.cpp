// name: Setting_fCombatAcquireWeaponDisarmedDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3fb0 is the setting "fCombatAcquireWeaponDisarmedDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3fb0[];

extern "C" void sub_141758140() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponDisarmedDistanceMax_Setting);
}
