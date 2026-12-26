// name: Setting_bDOFApplyCenterWeight_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8a10 is the setting "bDOFApplyCenterWeight:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8a10[];
extern "C" void dtor_1417c4520();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401051c0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8a10);
    crt_atexit(dtor_1417c4520);
}
