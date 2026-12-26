// name: Setting_fLODTreeMipMapLODBias_SpeedTree_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5e58 is the setting "fLODTreeMipMapLODBias:SpeedTree")
#include "types/SettingInit.h"
extern "C" char desc_1420b5e58[];
extern "C" void dtor_141795bd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009cc50() throw(...) {
    AddSetting<IniSettings>(desc_1420b5e58);
    atexit(dtor_141795bd0);
}
