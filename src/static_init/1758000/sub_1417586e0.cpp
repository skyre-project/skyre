// name: Setting_fCombatAcquireWeaponUnarmedDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f68 is the setting "fCombatAcquireWeaponUnarmedDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3f68[];

extern "C" void sub_1417586e0() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponUnarmedDistanceMin_Setting);
}
