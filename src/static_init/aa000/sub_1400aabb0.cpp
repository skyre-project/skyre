// name: Setting_fLookGraphCoefficient2_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b84d0 is the setting "fLookGraphCoefficient2:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b84d0[];
extern "C" void dtor_14179ee50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aabb0() throw(...) {
    AddSetting<IniSettings>(desc_1420b84d0);
    atexit(dtor_14179ee50);
}
