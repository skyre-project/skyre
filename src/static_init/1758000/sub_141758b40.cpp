// name: Setting_fCombatAimProjectileBlockedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3110 is the setting "fCombatAimProjectileBlockedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3110[];

extern "C" void sub_141758b40() {
    DestroySetting<GameSettings>(fCombatAimProjectileBlockedTime_Setting);
}
