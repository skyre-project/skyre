// name: Setting_fCombatMusicGroupThreatRatioMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a50d0 is the setting "fCombatMusicGroupThreatRatioMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a50d0[];

extern "C" void sub_141764cb0() {
    DestroySetting<GameSettings>(fCombatMusicGroupThreatRatioMin_Setting);
}
