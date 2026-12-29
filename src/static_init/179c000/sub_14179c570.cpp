// name: Setting_fPlayerSunGazeStartTimer_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b76d0 is the setting "fPlayerSunGazeStartTimer:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b76d0[];

extern "C" void sub_14179c570() {
    DestroySetting<IniSettings>(fPlayerSunGazeStartTimer_GamePlay_Setting);
}
