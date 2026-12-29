// name: Setting_fCombatSearchRadiusMemberDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ad0 is the setting "fCombatSearchRadiusMemberDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3ad0[];

extern "C" void sub_141760070() {
    DestroySetting<GameSettings>(fCombatSearchRadiusMemberDistance_Setting);
}
