// name: Setting_bUseWorldLock_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d18c8 is the setting "bUseWorldLock:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d18c8[];
extern "C" void dtor_1417b38c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eaa10() throw(...) {
    AddSetting<IniSettings>(bUseWorldLock_HAVOK_Setting);
    crt_atexit(dtor_1417b38c0);
}
