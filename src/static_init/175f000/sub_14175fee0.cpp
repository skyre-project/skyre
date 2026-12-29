// name: Setting_fCombatSearchLocationInitialCheckTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3bc0 is the setting "fCombatSearchLocationInitialCheckTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3bc0[];

extern "C" void sub_14175fee0() {
    DestroySetting<GameSettings>(fCombatSearchLocationInitialCheckTime_Setting);
}
