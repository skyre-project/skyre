// name: Setting_fCombatStrafeMinDistanceRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2000 is the setting "fCombatStrafeMinDistanceRadiusMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2000[];

extern "C" void sub_141760980() {
    DestroySetting<GameSettings>(DAT_1420a2000);
}
