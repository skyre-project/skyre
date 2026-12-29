// name: Setting_fCombatSearchCheckDestinationDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b30 is the setting "fCombatSearchCheckDestinationDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3b30[];

extern "C" void sub_14175fa30() {
    DestroySetting<GameSettings>(fCombatSearchCheckDestinationDistanceMax_Setting);
}
