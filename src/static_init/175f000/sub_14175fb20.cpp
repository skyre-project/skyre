// name: Setting_fCombatSearchCheckDestinationTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b48 is the setting "fCombatSearchCheckDestinationTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3b48[];

extern "C" void sub_14175fb20() {
    DestroySetting<GameSettings>(fCombatSearchCheckDestinationTime_Setting);
}
