// name: Setting_fPlayerTargetCombatDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4500 is the setting "fPlayerTargetCombatDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4500[];

extern "C" void sub_141768e50() {
    DestroySetting<GameSettings>(fPlayerTargetCombatDistance_Setting);
}
