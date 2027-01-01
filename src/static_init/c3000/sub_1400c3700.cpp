// name: Setting_fActorLODMin_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc890 is the setting "fActorLODMin:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc890[];
extern "C" void dtor_1417ad110();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3700() throw(...) {
    AddSetting<IniSettings>(desc_1420bc890);
    atexit(dtor_1417ad110);
}
