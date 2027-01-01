// name: Setting_fItemLODMin_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc860 is the setting "fItemLODMin:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc860[];
extern "C" void dtor_1417ad3e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3b90() throw(...) {
    AddSetting<IniSettings>(desc_1420bc860);
    atexit(dtor_1417ad3e0);
}
