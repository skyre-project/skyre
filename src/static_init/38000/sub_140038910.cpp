// name: Setting_fCombatDetectionNoticedDistanceLimit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3920 is the setting "fCombatDetectionNoticedDistanceLimit")
#include "types/SettingInit.h"
extern "C" char g_1420a3920[];
extern "C" void dtor_14175b0c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038910() throw(...) {
    AddSetting<GameSettings>(g_1420a3920);
    atexit(dtor_14175b0c0);
}
