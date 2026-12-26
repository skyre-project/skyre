// name: Setting_fCombatAcquireWeaponTargetDistanceCheck_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a40b8 is the setting "fCombatAcquireWeaponTargetDistanceCheck")
#include "types/SettingInit.h"
extern "C" char DAT_1420a40b8[];

extern "C" void sub_141758640() {
    DestroySetting<GameSettings>(DAT_1420a40b8);
}
