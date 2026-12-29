// name: Setting_fLODMultTrees_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6698 is the setting "fLODMultTrees:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6698[];
extern "C" void dtor_1417c0ba0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ff240() throw(...) {
    AddSetting<IniSettings>(fLODMultTrees_LOD_Setting);
    atexit(dtor_1417c0ba0);
}
