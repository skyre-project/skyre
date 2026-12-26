// name: Setting_fPersAdmireStre_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ff8 is the setting "fPersAdmireStre")
#include "types/SettingInit.h"
extern "C" char g_1420a7ff8[];
extern "C" void dtor_141772040();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d070() throw(...) {
    AddSetting<GameSettings>(g_1420a7ff8);
    atexit(dtor_141772040);
}
