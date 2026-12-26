// name: Setting_bJoblistActiveWait_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ceaa8 is the setting "bJoblistActiveWait:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420ceaa8[];
extern "C" void dtor_1417b1a80();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e4c00() throw(...) {
    AddSetting<IniSettings>(DAT_1420ceaa8);
    crt_atexit(dtor_1417b1a80);
}
