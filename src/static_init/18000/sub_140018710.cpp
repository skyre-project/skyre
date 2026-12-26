// name: Setting_bLaserSights_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b2f0 is the setting "bLaserSights:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_14207b2f0[];
extern "C" void Setting_bLaserSights_Combat_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140018710() throw(...) {
    AddSetting<IniSettings>(DAT_14207b2f0);
    crt_atexit(Setting_bLaserSights_Combat_AtExit);
}
