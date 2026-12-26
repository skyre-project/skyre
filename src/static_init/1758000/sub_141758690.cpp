// name: Setting_fCombatAcquireWeaponUnarmedDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f80 is the setting "fCombatAcquireWeaponUnarmedDistanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3f80[];

extern "C" void sub_141758690() {
    DestroySetting<GameSettings>(DAT_1420a3f80);
}
