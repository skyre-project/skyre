// name: Setting_fCombatFlankingDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a20a8 is the setting "fCombatFlankingDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a20a8[];

extern "C" void sub_14175bde0() {
    DestroySetting<GameSettings>(fCombatFlankingDistanceMax_Setting);
}
