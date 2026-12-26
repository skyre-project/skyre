// name: Setting_fCombatInventoryShoutMaxRecoveryTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3350 is the setting "fCombatInventoryShoutMaxRecoveryTime")
#include "types/SettingInit.h"
extern "C" char fCombatInventoryShoutMaxRecoveryTime[];

extern "C" void sub_14175d780() {
    DestroySetting<GameSettings>(fCombatInventoryShoutMaxRecoveryTime);
}
