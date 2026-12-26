// name: Setting_fLODFadeOutActorMultComplex_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5eb8 is the setting "fLODFadeOutActorMultComplex:LOD")
#include "types/SettingInit.h"
extern "C" char desc_1420b5eb8[];
extern "C" void dtor_1417958b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009c750() throw(...) {
    AddSetting<IniSettings>(desc_1420b5eb8);
    atexit(dtor_1417958b0);
}
