// name: Setting_fMinCurrentZoom_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba568 is the setting "fMinCurrentZoom:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba568[];
extern "C" void dtor_1417a40e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b31b0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba568);
    atexit(dtor_1417a40e0);
}
