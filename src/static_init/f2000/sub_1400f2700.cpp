// name: Setting_bUseStraightLineCheckFirst_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d41f8 is the setting "bUseStraightLineCheckFirst:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_bUseStraightLineCheckFirst_Pathfinding[];
extern "C" void Setting_bUseStraightLineCheckFirst_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f2700() throw(...) {
    AddSetting<IniSettings>(Setting_bUseStraightLineCheckFirst_Pathfinding);
    crt_atexit(Setting_bUseStraightLineCheckFirst_Pathfinding_AtExit);
}
