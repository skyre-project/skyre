// name: Setting_fMouseWheelZoomSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba5c8 is the setting "fMouseWheelZoomSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba5c8[];
extern "C" void dtor_1417a41d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3330() throw(...) {
    AddSetting<IniSettings>(desc_1420ba5c8);
    atexit(dtor_1417a41d0);
}
