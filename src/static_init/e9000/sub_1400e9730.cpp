// name: Setting_bLockFramerate_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d01f8 is the setting "bLockFramerate:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d01f8[];
extern "C" void dtor_1417b2cc0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e9730() throw(...) {
    AddSetting<IniSettings>(DAT_1420d01f8);
    crt_atexit(dtor_1417b2cc0);
}
