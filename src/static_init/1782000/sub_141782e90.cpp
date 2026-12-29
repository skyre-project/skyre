// name: Setting_sNoSleepInCell_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af3f0 is the setting "sNoSleepInCell")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af3f0[];

extern "C" void sub_141782e90() {
    DestroySetting<GameSettings>(sNoSleepInCell_Setting);
}
