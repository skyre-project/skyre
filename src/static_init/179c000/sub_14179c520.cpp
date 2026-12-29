// name: Setting_fPlayerSunGazeDelta_Gameplay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b76e8 is the setting "fPlayerSunGazeDelta:Gameplay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b76e8[];

extern "C" void sub_14179c520() {
    DestroySetting<IniSettings>(fPlayerSunGazeDelta_Gameplay_Setting);
}
