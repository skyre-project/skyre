// name: Setting_fCombatStealthPointRegenDetectedEventWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3878 is the setting "fCombatStealthPointRegenDetectedEventWaitTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3878[];

extern "C" void sub_141760700() {
    DestroySetting<GameSettings>(fCombatStealthPointRegenDetectedEventWaitTime_Setting);
}
