// name: Setting_fRumblePainTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9738 is the setting "fRumblePainTime")
#include "types/SettingInit.h"
extern "C" char g_1420a9738[];
extern "C" void dtor_1417738f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f7f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9738);
    atexit(dtor_1417738f0);
}
