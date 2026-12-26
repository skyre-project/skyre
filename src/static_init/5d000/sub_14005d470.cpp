// name: Setting_fPersBoastStre_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8238 is the setting "fPersBoastStre")
#include "types/SettingInit.h"
extern "C" char g_1420a8238[];
extern "C" void dtor_1417722c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d470() throw(...) {
    AddSetting<GameSettings>(g_1420a8238);
    atexit(dtor_1417722c0);
}
