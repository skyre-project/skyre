// name: Setting_fCombatMusicStopTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5058 is the setting "fCombatMusicStopTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5058[];

extern "C" void sub_141764ee0() {
    DestroySetting<GameSettings>(DAT_1420a5058);
}
