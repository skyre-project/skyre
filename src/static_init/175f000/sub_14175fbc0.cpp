// name: Setting_fCombatSearchDoorDistanceLow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c68 is the setting "fCombatSearchDoorDistanceLow")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3c68[];

extern "C" void sub_14175fbc0() {
    DestroySetting<GameSettings>(fCombatSearchDoorDistanceLow_Setting);
}
