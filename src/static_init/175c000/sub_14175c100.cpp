// name: Setting_fCombatFlankingLocationGridSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a20f0 is the setting "fCombatFlankingLocationGridSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a20f0[];

extern "C" void sub_14175c100() {
    DestroySetting<GameSettings>(fCombatFlankingLocationGridSize_Setting);
}
