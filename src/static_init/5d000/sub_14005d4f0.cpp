// name: Setting_fPersBoastWillp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8268 is the setting "fPersBoastWillp")
#include "types/SettingInit.h"
extern "C" char g_1420a8268[];
extern "C" void dtor_141772310();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d4f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8268);
    atexit(dtor_141772310);
}
