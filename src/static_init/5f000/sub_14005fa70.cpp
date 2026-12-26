// name: Setting_fSayOncePerDayInfoTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa170 is the setting "fSayOncePerDayInfoTimer")
#include "types/SettingInit.h"
extern "C" char g_1420aa170[];
extern "C" void dtor_141773a80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005fa70() throw(...) {
    AddSetting<GameSettings>(g_1420aa170);
    atexit(dtor_141773a80);
}
