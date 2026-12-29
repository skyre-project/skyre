// name: Setting_fCombatAimProjectileUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3158 is the setting "fCombatAimProjectileUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3158[];

extern "C" void sub_141758c30() {
    DestroySetting<GameSettings>(fCombatAimProjectileUpdateTime_Setting);
}
