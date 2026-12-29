// name: Setting_iHoursToClearCorpses_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b9f0 is the setting "iHoursToClearCorpses")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b9f0[];

extern "C" void sub_1417488d0() {
    DestroySetting<GameSettings>(iHoursToClearCorpses_Setting);
}
