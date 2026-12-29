// name: Setting_fCombatPathingStartRayCastPathDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e18 is the setting "fCombatPathingStartRayCastPathDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3e18[];

extern "C" void sub_14175f030() {
    DestroySetting<GameSettings>(fCombatPathingStartRayCastPathDistance_Setting);
}
