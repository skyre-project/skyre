// name: Setting_fLODFadeOutObjectMultInterior_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5f18 is the setting "fLODFadeOutObjectMultInterior:LOD")
#include "types/SettingInit.h"
extern "C" char desc_1420b5f18[];
extern "C" void dtor_141795ae0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009cad0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5f18);
    atexit(dtor_141795ae0);
}
