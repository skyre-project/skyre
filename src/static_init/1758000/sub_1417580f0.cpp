// name: Setting_fCombatAcquireWeaponDisarmedAcquireTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3fe0 is the setting "fCombatAcquireWeaponDisarmedAcquireTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3fe0[];

extern "C" void sub_1417580f0() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponDisarmedAcquireTime_Setting);
}
