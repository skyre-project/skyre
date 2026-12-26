// name: Setting_fLODFadeOutObjectMultComplex_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5e88 is the setting "fLODFadeOutObjectMultComplex:LOD")
#include "types/SettingInit.h"
extern "C" char desc_1420b5e88[];
extern "C" void dtor_141795a90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009ca50() throw(...) {
    AddSetting<IniSettings>(desc_1420b5e88);
    atexit(dtor_141795a90);
}
