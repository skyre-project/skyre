// name: Setting_fCombatMusicNearCombatOuterRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5088 is the setting "fCombatMusicNearCombatOuterRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5088[];

extern "C" void sub_141764da0() {
    DestroySetting<GameSettings>(fCombatMusicNearCombatOuterRadius_Setting);
}
