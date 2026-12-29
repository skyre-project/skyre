// name: Setting_fCombatPathingStraightRayCastPathDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3cb0 is the setting "fCombatPathingStraightRayCastPathDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3cb0[];

extern "C" void sub_14175f0d0() {
    DestroySetting<GameSettings>(fCombatPathingStraightRayCastPathDistance_Setting);
}
