// name: Setting_fPlayerSunGazeDelta_Gameplay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b76e8 is the setting "fPlayerSunGazeDelta:Gameplay")
#include "types/SettingInit.h"
extern "C" char desc_1420b76e8[];
extern "C" void dtor_14179c520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5cb0() throw(...) {
    AddSetting<IniSettings>(desc_1420b76e8);
    atexit(dtor_14179c520);
}
