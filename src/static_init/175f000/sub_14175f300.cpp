// name: Setting_fCombatProjectileMaxRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a15f8 is the setting "fCombatProjectileMaxRangeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a15f8[];

extern "C" void sub_14175f300() {
    DestroySetting<GameSettings>(fCombatProjectileMaxRangeMult_Setting);
}
