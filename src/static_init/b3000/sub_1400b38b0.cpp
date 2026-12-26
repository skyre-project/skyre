// name: Setting_fVanityModeMinDistFly_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba520 is the setting "fVanityModeMinDistFly:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba520[];
extern "C" void dtor_1417a4540();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b38b0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba520);
    atexit(dtor_1417a4540);
}
