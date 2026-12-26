// name: Setting_fPlayerHealthSaveOnPauseLimit_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7378 is the setting "fPlayerHealthSaveOnPauseLimit:GamePlay")
#include "types/SettingInit.h"
extern "C" char desc_1420b7378[];
extern "C" void dtor_14179c4d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5c30() throw(...) {
    AddSetting<IniSettings>(desc_1420b7378);
    atexit(dtor_14179c4d0);
}
