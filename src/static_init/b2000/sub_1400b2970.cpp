// name: Setting_fAutoVanityModeDelay_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba3d0 is the setting "fAutoVanityModeDelay:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba3d0[];
extern "C" void dtor_1417a3b90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2970() throw(...) {
    AddSetting<IniSettings>(desc_1420ba3d0);
    atexit(dtor_1417a3b90);
}
