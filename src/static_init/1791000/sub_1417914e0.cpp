// name: Setting_fSteamPollInterval_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4388 is the setting "fSteamPollInterval:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4388[];

extern "C" void sub_1417914e0() {
    DestroySetting<IniSettings>(DAT_1420b4388);
}
