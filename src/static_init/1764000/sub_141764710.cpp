// name: Setting_fCombatInventoryUpdateTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c68 is the setting "fCombatInventoryUpdateTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4c68[];

extern "C" void sub_141764710() {
    DestroySetting<GameSettings>(fCombatInventoryUpdateTimer_Setting);
}
