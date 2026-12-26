// name: Setting_fSteamPollDuration_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b43a0 is the setting "fSteamPollDuration:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420b43a0[];

extern "C" void sub_141791490() {
    DestroySetting<IniSettings>(DAT_1420b43a0);
}
