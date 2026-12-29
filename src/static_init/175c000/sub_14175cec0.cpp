// name: Setting_fCombatHoverChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2810 is the setting "fCombatHoverChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2810[];

extern "C" void sub_14175cec0() {
    DestroySetting<GameSettings>(fCombatHoverChanceMin_Setting);
}
