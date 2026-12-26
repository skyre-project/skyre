// name: Setting_fPlayerSunGazeStartTimer_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b76d0 is the setting "fPlayerSunGazeStartTimer:GamePlay")
#include "types/SettingInit.h"
extern "C" char desc_1420b76d0[];
extern "C" void dtor_14179c570();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5d30() throw(...) {
    AddSetting<IniSettings>(desc_1420b76d0);
    atexit(dtor_14179c570);
}
