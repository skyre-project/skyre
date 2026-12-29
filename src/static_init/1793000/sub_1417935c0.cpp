// name: Setting_fSteamPollInterval_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5280 is the setting "fSteamPollInterval:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5280[];

extern "C" void sub_1417935c0() {
    DestroySetting<IniSettings>(fSteamPollInterval_Bethesda_net_Setting_2);
}
