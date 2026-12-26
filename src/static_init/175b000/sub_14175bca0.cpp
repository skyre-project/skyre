// name: Setting_fCombatFlankingDirectionDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2108 is the setting "fCombatFlankingDirectionDistanceMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2108[];

extern "C" void sub_14175bca0() {
    DestroySetting<GameSettings>(DAT_1420a2108);
}
