// name: Setting_fCombatMusicPlayerNearStrengthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5100 is the setting "fCombatMusicPlayerNearStrengthMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5100[];

extern "C" void sub_141764e40() {
    DestroySetting<GameSettings>(DAT_1420a5100);
}
