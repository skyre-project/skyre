// name: Setting_fActorLODMax_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc8a8 is the setting "fActorLODMax:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc8a8[];
extern "C" void dtor_1417ad0c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3680() throw(...) {
    AddSetting<IniSettings>(desc_1420bc8a8);
    atexit(dtor_1417ad0c0);
}
