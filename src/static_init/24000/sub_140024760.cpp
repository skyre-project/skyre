// name: Setting_fAutoraFadeIn_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e7f0 is the setting "fAutoraFadeIn")
#include "types/SettingInit.h"
extern "C" char g_14209e7f0[];
extern "C" void dtor_14174e520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024760() throw(...) {
    AddSetting<GameSettings>(g_14209e7f0);
    atexit(dtor_14174e520);
}
