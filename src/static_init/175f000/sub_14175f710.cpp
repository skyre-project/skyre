// name: Setting_fCombatRangedProjectileFiringArc_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1be0 is the setting "fCombatRangedProjectileFiringArc")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1be0[];

extern "C" void sub_14175f710() {
    DestroySetting<GameSettings>(fCombatRangedProjectileFiringArc_Setting);
}
