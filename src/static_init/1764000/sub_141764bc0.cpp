// name: Setting_fCombatMonitorBuffsTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6930 is the setting "fCombatMonitorBuffsTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6930[];

extern "C" void sub_141764bc0() {
    DestroySetting<GameSettings>(DAT_1420a6930);
}
