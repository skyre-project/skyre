// name: Setting_fLODFadeOutItemMultCity_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5ee8 is the setting "fLODFadeOutItemMultCity:LOD")
#include "types/SettingInit.h"
extern "C" char desc_1420b5ee8[];
extern "C" void dtor_141795950();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009c850() throw(...) {
    AddSetting<IniSettings>(desc_1420b5ee8);
    atexit(dtor_141795950);
}
