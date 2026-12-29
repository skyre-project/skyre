// name: Setting_fPlayerHealthSaveOnPauseLimit_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7378 is the setting "fPlayerHealthSaveOnPauseLimit:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7378[];

extern "C" void sub_14179c4d0() {
    DestroySetting<IniSettings>(fPlayerHealthSaveOnPauseLimit_GamePlay_Setting);
}
