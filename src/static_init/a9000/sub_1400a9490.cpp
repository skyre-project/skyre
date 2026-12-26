// name: Setting_bWarpOnConsecutiveFailures_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b81e0 is the setting "bWarpOnConsecutiveFailures:Pathfinding")
#include "types/SettingInit.h"
extern "C" char desc_1420b81e0[];
extern "C" void dtor_14179dfa0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9490() throw(...) {
    AddSetting<IniSettings>(desc_1420b81e0);
    atexit(dtor_14179dfa0);
}
