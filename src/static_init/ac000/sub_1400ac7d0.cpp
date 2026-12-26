// name: Setting_fDebrisDecalTimer_Decals_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9420 is the setting "fDebrisDecalTimer:Decals")
#include "types/SettingInit.h"
extern "C" char desc_1420b9420[];
extern "C" void dtor_1417a06b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ac7d0() throw(...) {
    AddSetting<IniSettings>(desc_1420b9420);
    atexit(dtor_1417a06b0);
}
