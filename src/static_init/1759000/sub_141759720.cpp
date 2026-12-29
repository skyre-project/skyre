// name: Setting_fCombatBackoffChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ec8 is the setting "fCombatBackoffChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1ec8[];

extern "C" void sub_141759720() {
    DestroySetting<GameSettings>(fCombatBackoffChance_Setting);
}
