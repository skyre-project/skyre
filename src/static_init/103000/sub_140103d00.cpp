// name: Setting_bUseFilmicCurve_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7dc0 is the setting "bUseFilmicCurve:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7dc0[];
extern "C" void dtor_1417c37b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140103d00() throw(...) {
    AddSetting<IniSettings>(DAT_1420d7dc0);
    crt_atexit(dtor_1417c37b0);
}
