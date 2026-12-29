// name: Setting_fCombatFleeUseDoorRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3650 is the setting "fCombatFleeUseDoorRestrictTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3650[];

extern "C" void sub_14175c8d0() {
    DestroySetting<GameSettings>(fCombatFleeUseDoorRestrictTime_Setting);
}
