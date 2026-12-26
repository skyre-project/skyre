// name: Setting_fPersuasionMinDispostion_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9000 is the setting "fPersuasionMinDispostion")
#include "types/SettingInit.h"
extern "C" char g_1420a9000[];
extern "C" void dtor_141772c20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e370() throw(...) {
    AddSetting<GameSettings>(g_1420a9000);
    atexit(dtor_141772c20);
}
