// name: Setting_fLODFadeOutItemMultInterior_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5f30 is the setting "fLODFadeOutItemMultInterior:LOD")
#include "types/SettingInit.h"
extern "C" char desc_1420b5f30[];
extern "C" void dtor_1417959f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009c950() throw(...) {
    AddSetting<IniSettings>(desc_1420b5f30);
    atexit(dtor_1417959f0);
}
