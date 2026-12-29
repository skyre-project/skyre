// name: Setting_fCombatStealthPointRegenAlertWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3890 is the setting "fCombatStealthPointRegenAlertWaitTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3890[];

extern "C" void sub_141760660() {
    DestroySetting<GameSettings>(fCombatStealthPointRegenAlertWaitTime_Setting);
}
