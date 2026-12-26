// name: Setting_iHoursToClearCorpses_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b9f0 is the setting "iHoursToClearCorpses")
#include "types/SettingInit.h"
extern "C" char DAT_14207b9f0[];

extern "C" void sub_1417488d0() {
    DestroySetting<GameSettings>(DAT_14207b9f0);
}
