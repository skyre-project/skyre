// name: Setting_fLODFadeOutActorMultInterior_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5f48 is the setting "fLODFadeOutActorMultInterior:LOD")
#include "types/SettingInit.h"
extern "C" char desc_1420b5f48[];
extern "C" void dtor_141795900();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009c7d0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5f48);
    atexit(dtor_141795900);
}
