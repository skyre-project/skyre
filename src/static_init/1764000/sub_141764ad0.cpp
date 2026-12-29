// name: Setting_fCombatMinEngageDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5cd0 is the setting "fCombatMinEngageDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5cd0[];

extern "C" void sub_141764ad0() {
    DestroySetting<GameSettings>(fCombatMinEngageDistance_Setting);
}
