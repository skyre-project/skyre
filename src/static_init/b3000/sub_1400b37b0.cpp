// name: Setting_fVanityModeMaxDistFlyMult_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba550 is the setting "fVanityModeMaxDistFlyMult:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba550[];
extern "C" void dtor_1417a44a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b37b0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba550);
    atexit(dtor_1417a44a0);
}
