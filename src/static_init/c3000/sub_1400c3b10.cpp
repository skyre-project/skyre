// name: Setting_fItemLODMax_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc878 is the setting "fItemLODMax:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc878[];
extern "C" void dtor_1417ad390();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3b10() throw(...) {
    AddSetting<IniSettings>(desc_1420bc878);
    atexit(dtor_1417ad390);
}
