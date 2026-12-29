// name: Setting_fCombatAcquireWeaponCloseDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f38 is the setting "fCombatAcquireWeaponCloseDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3f38[];

extern "C" void sub_1417580a0() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponCloseDistanceMin_Setting);
}
