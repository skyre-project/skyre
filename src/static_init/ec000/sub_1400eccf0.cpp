// name: Setting_bRegisterAllVDBViewers_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d21e8 is the setting "bRegisterAllVDBViewers:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d21e8[];
extern "C" void dtor_1417b4f20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eccf0() throw(...) {
    AddSetting<IniSettings>(bRegisterAllVDBViewers_HAVOK_Setting);
    crt_atexit(dtor_1417b4f20);
}
