// name: Setting_bFixNavmeshInfosOnLoad_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b31a0 is the setting "bFixNavmeshInfosOnLoad:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b31a0[];
extern "C" void dtor_14178da20();
extern "C" int atexit(void (*)());

extern "C" void sub_1400882d0() throw(...) {
    AddSetting<IniSettings>(bFixNavmeshInfosOnLoad_Pathfinding_Setting);
    atexit(dtor_14178da20);
}
