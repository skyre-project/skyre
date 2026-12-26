// name: Setting_bIronSightsZoomEnable_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b77a8 is the setting "bIronSightsZoomEnable:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b77a8[];
extern "C" void dtor_14179ce10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a6ee0() throw(...) {
    AddSetting<IniSettings>(desc_1420b77a8);
    atexit(dtor_14179ce10);
}
