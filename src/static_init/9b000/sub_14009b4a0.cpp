// name: Setting_bAlwaysActive_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b58b8 is the setting "bAlwaysActive:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b58b8[];
extern "C" void Setting_bAlwaysActive_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b4a0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b58b8);
    crt_atexit(Setting_bAlwaysActive_General_AtExit);
}
