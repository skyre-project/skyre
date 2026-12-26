// name: Setting_fLocalTreeMipMapLODBias_SpeedTree_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5e40 is the setting "fLocalTreeMipMapLODBias:SpeedTree")
#include "types/SettingInit.h"
extern "C" char desc_1420b5e40[];
extern "C" void dtor_141795c20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009ccd0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5e40);
    atexit(dtor_141795c20);
}
