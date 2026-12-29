// name: Setting_fCombatCircleMinDistanceRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e80 is the setting "fCombatCircleMinDistanceRadiusMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1e80[];

extern "C" void sub_14175a440() {
    DestroySetting<GameSettings>(fCombatCircleMinDistanceRadiusMult_Setting);
}
