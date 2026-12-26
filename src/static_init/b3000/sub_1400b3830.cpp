// name: Setting_fVanityModeMaxDist_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba538 is the setting "fVanityModeMaxDist:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba538[];
extern "C" void dtor_1417a44f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3830() throw(...) {
    AddSetting<IniSettings>(desc_1420ba538);
    atexit(dtor_1417a44f0);
}
