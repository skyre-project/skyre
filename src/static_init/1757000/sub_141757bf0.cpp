// name: Setting_iSecondsToSleepPerUpdate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ed8 is the setting "iSecondsToSleepPerUpdate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0ed8[];

extern "C" void sub_141757bf0() {
    DestroySetting<GameSettings>(iSecondsToSleepPerUpdate_Setting);
}
