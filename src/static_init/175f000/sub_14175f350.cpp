// name: Setting_fCombatRangedAimVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1bf8 is the setting "fCombatRangedAimVariance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1bf8[];

extern "C" void sub_14175f350() {
    DestroySetting<GameSettings>(fCombatRangedAimVariance_Setting);
}
