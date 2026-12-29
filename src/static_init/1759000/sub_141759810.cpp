// name: Setting_fCombatBashChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1760 is the setting "fCombatBashChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1760[];

extern "C" void sub_141759810() {
    DestroySetting<GameSettings>(fCombatBashChanceMin_Setting);
}
