// name: Setting_iAllyHitNonCombatAllowed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f858 is the setting "iAllyHitNonCombatAllowed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f858[];

extern "C" void sub_141756d40() {
    DestroySetting<GameSettings>(iAllyHitNonCombatAllowed_Setting);
}
