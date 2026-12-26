// name: Setting_fCombatDisarmedFindBetterWeaponInitialTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4698 is the setting "fCombatDisarmedFindBetterWeaponInitialTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4698[];

extern "C" void sub_141764030() {
    DestroySetting<GameSettings>(DAT_1420a4698);
}
