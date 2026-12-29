// name: Setting_fCombatSearchLocationCheckDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b90 is the setting "fCombatSearchLocationCheckDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3b90[];

extern "C" void sub_14175fe40() {
    DestroySetting<GameSettings>(fCombatSearchLocationCheckDistance_Setting);
}
