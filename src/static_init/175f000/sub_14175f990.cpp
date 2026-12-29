// name: Setting_fCombatSearchAreaUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a28 is the setting "fCombatSearchAreaUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3a28[];

extern "C" void sub_14175f990() {
    DestroySetting<GameSettings>(fCombatSearchAreaUpdateTime_Setting);
}
