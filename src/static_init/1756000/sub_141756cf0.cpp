// name: Setting_iAllyHitCombatAllowed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f840 is the setting "iAllyHitCombatAllowed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f840[];

extern "C" void sub_141756cf0() {
    DestroySetting<GameSettings>(iAllyHitCombatAllowed_Setting);
}
