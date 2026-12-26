// name: Setting_fLODLandDropAmount_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5e70 is the setting "fLODLandDropAmount:LOD")
#include "types/SettingInit.h"
extern "C" char desc_1420b5e70[];
extern "C" void dtor_141795b30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009cb50() throw(...) {
    AddSetting<IniSettings>(desc_1420b5e70);
    atexit(dtor_141795b30);
}
