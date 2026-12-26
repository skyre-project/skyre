// name: Setting_fDynamicDOFNearBlur_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8f78 is the setting "fDynamicDOFNearBlur:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8f78[];
extern "C" void dtor_1417c5ed0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107a50() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8f78);
    crt_atexit(dtor_1417c5ed0);
}
