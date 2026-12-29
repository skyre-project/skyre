// name: Setting_fCombatMusicPlayerTargetedThreatRatio_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a50a0 is the setting "fCombatMusicPlayerTargetedThreatRatio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a50a0[];

extern "C" void sub_141764e90() {
    DestroySetting<GameSettings>(fCombatMusicPlayerTargetedThreatRatio_Setting);
}
