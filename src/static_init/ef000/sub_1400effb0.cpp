// name: Setting_fSafeZoneY_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2fb8 is the setting "fSafeZoneY:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420d2fb8[];
extern "C" void dtor_1417b56d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400effb0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d2fb8);
    atexit(dtor_1417b56d0);
}
