// name: Setting_fPlayerDeathReloadTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0548 is the setting "fPlayerDeathReloadTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0548[];

extern "C" void sub_1417546d0() {
    DestroySetting<GameSettings>(fPlayerDeathReloadTime_Setting);
}
