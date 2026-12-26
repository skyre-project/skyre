// name: Setting_fCombatFlankingStepDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2270 is the setting "fCombatFlankingStepDistanceMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2270[];

extern "C" void sub_14175c3d0() {
    DestroySetting<GameSettings>(DAT_1420a2270);
}
