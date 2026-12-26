// name: Setting_bCutDoors_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3250 is the setting "bCutDoors:Pathfinding")
#include "types/SettingInit.h"
extern "C" char bCutDoors[];
extern "C" void dtor_14178db20();
extern "C" int atexit(void (*)());

extern "C" void sub_140088460() throw(...) {
    AddSetting<IniSettings>(bCutDoors);
    atexit(dtor_14178db20);
}
