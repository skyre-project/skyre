// name: Setting_fCombatShoutLongRecoveryTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3068 is the setting "fCombatShoutLongRecoveryTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3068[];

extern "C" void sub_141760340() {
    DestroySetting<GameSettings>(fCombatShoutLongRecoveryTime_Setting);
}
