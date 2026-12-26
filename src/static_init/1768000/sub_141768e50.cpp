// name: Setting_fPlayerTargetCombatDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4500 is the setting "fPlayerTargetCombatDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4500[];

extern "C" void sub_141768e50() {
    DestroySetting<GameSettings>(DAT_1420a4500);
}
