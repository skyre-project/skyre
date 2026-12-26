// name: Setting_bTrackAllDeaths_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b68f0 is the setting "bTrackAllDeaths:General")
#include "types/SettingInit.h"
extern "C" char Setting_bTrackAllDeaths_General[];
extern "C" void dtor_1417986f0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a14a0() throw(...) {
    AddSetting<IniSettings>(Setting_bTrackAllDeaths_General);
    atexit(dtor_1417986f0);
}
