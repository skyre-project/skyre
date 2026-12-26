// name: Setting_fVanityModeMinDist_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba508 is the setting "fVanityModeMinDist:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba508[];
extern "C" void dtor_1417a4590();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3930() throw(...) {
    AddSetting<IniSettings>(desc_1420ba508);
    atexit(dtor_1417a4590);
}
