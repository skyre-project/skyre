// name: Setting_fCombatSearchCheckDestinationDistanceMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b18 is the setting "fCombatSearchCheckDestinationDistanceMid")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3b18[];

extern "C" void sub_14175fa80() {
    DestroySetting<GameSettings>(fCombatSearchCheckDestinationDistanceMid_Setting);
}
