// name: Setting_fMouseWheelZoomMinDelta_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba5e0 is the setting "fMouseWheelZoomMinDelta:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba5e0[];
extern "C" void dtor_1417a4180();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b32b0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba5e0);
    atexit(dtor_1417a4180);
}
