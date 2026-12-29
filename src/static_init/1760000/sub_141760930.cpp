// name: Setting_fCombatStrafeDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1fa0 is the setting "fCombatStrafeDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1fa0[];

extern "C" void sub_141760930() {
    DestroySetting<GameSettings>(fCombatStrafeDistanceMin_Setting);
}
