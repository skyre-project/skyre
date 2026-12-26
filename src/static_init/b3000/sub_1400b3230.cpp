// name: Setting_fMouseWheelZoomIncrement_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba5b0 is the setting "fMouseWheelZoomIncrement:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba5b0[];
extern "C" void dtor_1417a4130();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3230() throw(...) {
    AddSetting<IniSettings>(desc_1420ba5b0);
    atexit(dtor_1417a4130);
}
