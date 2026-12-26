// name: Setting_bTrackAllDeaths_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b68f0 is the setting "bTrackAllDeaths:General")
#include "types/SettingInit.h"
extern "C" char Setting_bTrackAllDeaths_General[];

extern "C" void sub_1417986f0() {
    DestroySetting<IniSettings>(Setting_bTrackAllDeaths_General);
}
