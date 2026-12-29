// name: Setting_fCombatStaffTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5df0 is the setting "fCombatStaffTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5df0[];

extern "C" void sub_141765480() {
    DestroySetting<GameSettings>(fCombatStaffTimer_Setting);
}
