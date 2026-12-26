// name: Setting_bAutoSkipMainMenuLogin_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb358 is the setting "bAutoSkipMainMenuLogin:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb358[];

extern "C" void sub_1417a8370() {
    DestroySetting<IniSettings>(DAT_1420bb358);
}
