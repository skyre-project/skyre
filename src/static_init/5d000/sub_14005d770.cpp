// name: Setting_fPersBullyPers_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a81c0 is the setting "fPersBullyPers")
#include "types/SettingInit.h"
extern "C" char g_1420a81c0[];
extern "C" void dtor_1417724a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d770() throw(...) {
    AddSetting<GameSettings>(g_1420a81c0);
    atexit(dtor_1417724a0);
}
