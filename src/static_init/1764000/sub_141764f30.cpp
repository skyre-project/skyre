// name: Setting_fCombatMusicUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5040 is the setting "fCombatMusicUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5040[];

extern "C" void sub_141764f30() {
    DestroySetting<GameSettings>(fCombatMusicUpdateTime_Setting);
}
