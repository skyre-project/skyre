// name: Setting_fCombatTargetLocationSwimmingOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2468 is the setting "fCombatTargetLocationSwimmingOffset")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2468[];

extern "C" void sub_141760cf0() {
    DestroySetting<GameSettings>(DAT_1420a2468);
}
