// name: Setting_fCombatUnreachableTargetCheckTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1658 is the setting "fCombatUnreachableTargetCheckTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1658[];

extern "C" void sub_141761010() {
    DestroySetting<GameSettings>(fCombatUnreachableTargetCheckTime_Setting);
}
