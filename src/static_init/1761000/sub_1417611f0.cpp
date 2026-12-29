// name: Setting_iCombatSearchDoorFailureMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c98 is the setting "iCombatSearchDoorFailureMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3c98[];

extern "C" void sub_1417611f0() {
    DestroySetting<GameSettings>(iCombatSearchDoorFailureMax_Setting);
}
