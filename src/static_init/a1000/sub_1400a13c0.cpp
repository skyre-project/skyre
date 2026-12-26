// name: Setting_bPlayStaggers_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b69c8 is the setting "bPlayStaggers:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b69c8[];
extern "C" void dtor_141798650();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a13c0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b69c8);
    atexit(dtor_141798650);
}
