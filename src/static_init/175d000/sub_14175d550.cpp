// name: Setting_fCombatInventoryMinRangeUnequippedBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3368 is the setting "fCombatInventoryMinRangeUnequippedBonus")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3368[];

extern "C" void sub_14175d550() {
    DestroySetting<GameSettings>(DAT_1420a3368);
}
