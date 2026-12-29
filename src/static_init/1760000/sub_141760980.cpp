// name: Setting_fCombatStrafeMinDistanceRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2000 is the setting "fCombatStrafeMinDistanceRadiusMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2000[];

extern "C" void sub_141760980() {
    DestroySetting<GameSettings>(fCombatStrafeMinDistanceRadiusMult_Setting);
}
