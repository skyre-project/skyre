// name: Setting_fCombatFleeLastDoorRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3638 is the setting "fCombatFleeLastDoorRestrictTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3638[];

extern "C" void sub_14175c790() {
    DestroySetting<GameSettings>(fCombatFleeLastDoorRestrictTime_Setting);
}
