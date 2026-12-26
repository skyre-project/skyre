// name: Setting_fLODFadeOutActorMultCity_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5f00 is the setting "fLODFadeOutActorMultCity:LOD")
#include "types/SettingInit.h"
extern "C" char desc_1420b5f00[];
extern "C" void dtor_141795860();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009c6d0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5f00);
    atexit(dtor_141795860);
}
