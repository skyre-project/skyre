// name: Setting_bAllowDragonFlightLocationDiscovery_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7228 is the setting "bAllowDragonFlightLocationDiscovery:GamePlay")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7228[];

extern "C" void sub_14179acf0() {
    DestroySetting<IniSettings>(DAT_1420b7228);
}
