// name: Setting_fCombatMusicPlayerCombatStrengthCap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5118 is the setting "fCombatMusicPlayerCombatStrengthCap")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5118[];

extern "C" void sub_141764df0() {
    DestroySetting<GameSettings>(fCombatMusicPlayerCombatStrengthCap_Setting);
}
