// name: Setting_fCombatFleeInitialDoorRestrictChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3668 is the setting "fCombatFleeInitialDoorRestrictChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3668[];

extern "C" void sub_14175c740() {
    DestroySetting<GameSettings>(fCombatFleeInitialDoorRestrictChance_Setting);
}
