// name: Setting_bPlayStaggers_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b69c8 is the setting "bPlayStaggers:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b69c8[];
extern "C" void dtor_141798650();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a13c0() throw(...) {
    AddSetting<IniSettings>(bPlayStaggers_Combat_Setting);
    atexit(dtor_141798650);
}
