// name: Setting_fCombatAcquireWeaponDisarmedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3fc8 is the setting "fCombatAcquireWeaponDisarmedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3fc8[];

extern "C" void sub_1417581e0() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponDisarmedTime_Setting);
}
