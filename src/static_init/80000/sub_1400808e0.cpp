// name: Setting_bForceFullDetail_Trees_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0a00 is the setting "bForceFullDetail:Trees")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0a00[];
extern "C" void dtor_14178a350();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400808e0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b0a00);
    crt_atexit(dtor_14178a350);
}
