// name: Setting_fCombatTargetLocationSwimmingOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2468 is the setting "fCombatTargetLocationSwimmingOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2468[];

extern "C" void sub_141760cf0() {
    DestroySetting<GameSettings>(fCombatTargetLocationSwimmingOffset_Setting);
}
