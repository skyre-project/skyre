// name: Setting_bAllowDragonFlightLocationDiscovery_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7228 is the setting "bAllowDragonFlightLocationDiscovery:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7228[];
extern "C" void dtor_14179acf0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a48f0() throw(...) {
    AddSetting<IniSettings>(bAllowDragonFlightLocationDiscovery_GamePlay_Setting);
    atexit(dtor_14179acf0);
}
