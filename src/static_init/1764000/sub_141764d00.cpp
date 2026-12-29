// name: Setting_fCombatMusicGroupThreatRatioTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a50b8 is the setting "fCombatMusicGroupThreatRatioTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a50b8[];

extern "C" void sub_141764d00() {
    DestroySetting<GameSettings>(fCombatMusicGroupThreatRatioTimer_Setting);
}
