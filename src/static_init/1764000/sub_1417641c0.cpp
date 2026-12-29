// name: Setting_fCombatEnvironmentBloodChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e88 is the setting "fCombatEnvironmentBloodChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6e88[];

extern "C" void sub_1417641c0() {
    DestroySetting<GameSettings>(fCombatEnvironmentBloodChance_Setting);
}
