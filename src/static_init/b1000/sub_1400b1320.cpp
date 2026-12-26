// name: Setting_fAutoVanityIncrement_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba018 is the setting "fAutoVanityIncrement:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba018[];
extern "C" void dtor_1417a2e00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1320() throw(...) {
    AddSetting<IniSettings>(desc_1420ba018);
    atexit(dtor_1417a2e00);
}
