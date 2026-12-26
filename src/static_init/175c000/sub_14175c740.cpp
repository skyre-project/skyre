// name: Setting_fCombatFleeInitialDoorRestrictChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3668 is the setting "fCombatFleeInitialDoorRestrictChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3668[];

extern "C" void sub_14175c740() {
    DestroySetting<GameSettings>(DAT_1420a3668);
}
