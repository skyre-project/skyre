// name: Setting_fFirstPersonDisablePOVLerpDPS_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba048 is the setting "fFirstPersonDisablePOVLerpDPS:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba048[];
extern "C" void dtor_1417a3350();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1b90() throw(...) {
    AddSetting<IniSettings>(desc_1420ba048);
    atexit(dtor_1417a3350);
}
