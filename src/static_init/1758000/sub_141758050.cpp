// name: Setting_fCombatAcquireWeaponCloseDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f50 is the setting "fCombatAcquireWeaponCloseDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3f50[];

extern "C" void sub_141758050() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponCloseDistanceMax_Setting);
}
