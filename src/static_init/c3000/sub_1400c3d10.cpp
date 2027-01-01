// name: Setting_fObjectLODMax_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc848 is the setting "fObjectLODMax:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc848[];
extern "C" void dtor_1417ad4d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3d10() throw(...) {
    AddSetting<IniSettings>(desc_1420bc848);
    atexit(dtor_1417ad4d0);
}
