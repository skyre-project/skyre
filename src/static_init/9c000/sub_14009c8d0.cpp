// name: Setting_fLODFadeOutItemMultComplex_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5ea0 is the setting "fLODFadeOutItemMultComplex:LOD")
#include "types/SettingInit.h"
extern "C" char desc_1420b5ea0[];
extern "C" void dtor_1417959a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009c8d0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5ea0);
    atexit(dtor_1417959a0);
}
