// name: Setting_fCombatSneak1HDaggerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b3c0 is the setting "fCombatSneak1HDaggerMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b3c0[];

extern "C" void sub_141747430() {
    DestroySetting<GameSettings>(fCombatSneak1HDaggerMult_Setting);
}
