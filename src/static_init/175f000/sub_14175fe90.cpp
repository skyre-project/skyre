// name: Setting_fCombatSearchLocationCheckTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ba8 is the setting "fCombatSearchLocationCheckTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3ba8[];

extern "C" void sub_14175fe90() {
    DestroySetting<GameSettings>(fCombatSearchLocationCheckTime_Setting);
}
