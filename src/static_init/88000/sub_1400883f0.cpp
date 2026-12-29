// name: Setting_bBackgroundNavmeshUpdate_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3208 is the setting "bBackgroundNavmeshUpdate:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3208[];
extern "C" void dtor_14178dad0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400883f0() throw(...) {
    AddSetting<IniSettings>(bBackgroundNavmeshUpdate_Pathfinding_Setting);
    atexit(dtor_14178dad0);
}
