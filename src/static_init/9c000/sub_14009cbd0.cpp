// name: Setting_fLODLandVerticalBias_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5e10 is the setting "fLODLandVerticalBias:LOD")
#include "types/SettingInit.h"
extern "C" char desc_1420b5e10[];
extern "C" void dtor_141795b80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14009cbd0() throw(...) {
    AddSetting<IniSettings>(desc_1420b5e10);
    atexit(dtor_141795b80);
}
