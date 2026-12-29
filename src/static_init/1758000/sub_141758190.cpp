// name: Setting_fCombatAcquireWeaponDisarmedDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f98 is the setting "fCombatAcquireWeaponDisarmedDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3f98[];

extern "C" void sub_141758190() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponDisarmedDistanceMin_Setting);
}
