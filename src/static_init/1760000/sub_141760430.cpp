// name: Setting_fCombatShoutShortRecoveryTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3050 is the setting "fCombatShoutShortRecoveryTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3050[];

extern "C" void sub_141760430() {
    DestroySetting<GameSettings>(fCombatShoutShortRecoveryTime_Setting);
}
