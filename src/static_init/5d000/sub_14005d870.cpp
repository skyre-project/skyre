// name: Setting_fPersBullyStre_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8178 is the setting "fPersBullyStre")
#include "types/SettingInit.h"
extern "C" char g_1420a8178[];
extern "C" void dtor_141772540();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d870() throw(...) {
    AddSetting<GameSettings>(g_1420a8178);
    atexit(dtor_141772540);
}
