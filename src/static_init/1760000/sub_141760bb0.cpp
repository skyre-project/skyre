// name: Setting_fCombatTargetLocationMinDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a23f0 is the setting "fCombatTargetLocationMinDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a23f0[];

extern "C" void sub_141760bb0() {
    DestroySetting<GameSettings>(fCombatTargetLocationMinDistanceMult_Setting);
}
