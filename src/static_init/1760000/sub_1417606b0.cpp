// name: Setting_fCombatStealthPointRegenAttackedWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3860 is the setting "fCombatStealthPointRegenAttackedWaitTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3860[];

extern "C" void sub_1417606b0() {
    DestroySetting<GameSettings>(fCombatStealthPointRegenAttackedWaitTime_Setting);
}
