// name: Setting_fKillWitnessesTimerSetting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a07a0 is the setting "fKillWitnessesTimerSetting")
#include "types/SettingInit.h"
extern "C" char DAT_1420a07a0[];

extern "C" void sub_141753aa0() {
    DestroySetting<GameSettings>(DAT_1420a07a0);
}
