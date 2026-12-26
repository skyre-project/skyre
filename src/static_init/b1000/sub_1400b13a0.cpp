// name: Setting_fDefaultAutoVanityZoom_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba000 is the setting "fDefaultAutoVanityZoom:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba000[];
extern "C" void dtor_1417a2e50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b13a0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba000);
    atexit(dtor_1417a2e50);
}
