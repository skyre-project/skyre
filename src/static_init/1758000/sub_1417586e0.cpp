// name: Setting_fCombatAcquireWeaponUnarmedDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f68 is the setting "fCombatAcquireWeaponUnarmedDistanceMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3f68[];

extern "C" void sub_1417586e0() {
    DestroySetting<GameSettings>(DAT_1420a3f68);
}
