// name: Setting_bUseVelocityObstacles_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6a70 is the setting "bUseVelocityObstacles:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6a70[];
extern "C" void dtor_1417987e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a15f0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6a70);
    atexit(dtor_1417987e0);
}
