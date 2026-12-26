// name: Setting_fPersAdmirePers_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8040 is the setting "fPersAdmirePers")
#include "types/SettingInit.h"
extern "C" char g_1420a8040[];
extern "C" void dtor_141771fa0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005cf70() throw(...) {
    AddSetting<GameSettings>(g_1420a8040);
    atexit(dtor_141771fa0);
}
