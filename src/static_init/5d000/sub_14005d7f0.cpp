// name: Setting_fPersBullyResp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8160 is the setting "fPersBullyResp")
#include "types/SettingInit.h"
extern "C" char g_1420a8160[];
extern "C" void dtor_1417724f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d7f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8160);
    atexit(dtor_1417724f0);
}
