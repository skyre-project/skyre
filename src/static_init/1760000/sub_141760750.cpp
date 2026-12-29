// name: Setting_fCombatStealthPointRegenLostWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a38a8 is the setting "fCombatStealthPointRegenLostWaitTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a38a8[];

extern "C" void sub_141760750() {
    DestroySetting<GameSettings>(fCombatStealthPointRegenLostWaitTime_Setting);
}
