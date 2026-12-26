// name: Setting_fCombatMusicGroupThreatRatioMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a50e8 is the setting "fCombatMusicGroupThreatRatioMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a50e8[];

extern "C" void sub_141764c60() {
    DestroySetting<GameSettings>(DAT_1420a50e8);
}
