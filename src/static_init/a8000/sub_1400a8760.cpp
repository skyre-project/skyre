// name: Setting_fControllerDampenTime_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8108 is the setting "fControllerDampenTime:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8108[];
extern "C" void dtor_14179dbb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a8760() throw(...) {
    AddSetting<IniSettings>(desc_1420b8108);
    atexit(dtor_14179dbb0);
}
