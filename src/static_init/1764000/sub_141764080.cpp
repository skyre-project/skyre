// name: Setting_fCombatDisarmedFindBetterWeaponTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4680 is the setting "fCombatDisarmedFindBetterWeaponTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4680[];

extern "C" void sub_141764080() {
    DestroySetting<GameSettings>(fCombatDisarmedFindBetterWeaponTime_Setting);
}
