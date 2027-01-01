// name: Setting_fObjectLODMin_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc830 is the setting "fObjectLODMin:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc830[];
extern "C" void dtor_1417ad520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3d90() throw(...) {
    AddSetting<IniSettings>(desc_1420bc830);
    atexit(dtor_1417ad520);
}
