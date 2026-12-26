// name: Setting_fObstacleManagerMinWidth_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3280 is the setting "fObstacleManagerMinWidth:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3280[];
extern "C" void dtor_14178dbc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140088550() throw(...) {
    AddSetting<IniSettings>(DAT_1420b3280);
    atexit(dtor_14178dbc0);
}
