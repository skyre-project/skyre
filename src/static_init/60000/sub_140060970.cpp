// name: Setting_fStatsHealthStartMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ee0 is the setting "fStatsHealthStartMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8ee0[];
extern "C" void dtor_1417743e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060970() throw(...) {
    AddSetting<GameSettings>(g_1420a8ee0);
    atexit(dtor_1417743e0);
}
