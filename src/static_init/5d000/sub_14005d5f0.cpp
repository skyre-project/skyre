// name: Setting_fPersBullyConf_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8130 is the setting "fPersBullyConf")
#include "types/SettingInit.h"
extern "C" char g_1420a8130[];
extern "C" void dtor_1417723b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d5f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8130);
    atexit(dtor_1417723b0);
}
