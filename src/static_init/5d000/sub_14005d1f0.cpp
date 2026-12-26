// name: Setting_fPersBoastConf_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a81f0 is the setting "fPersBoastConf")
#include "types/SettingInit.h"
extern "C" char g_1420a81f0[];
extern "C" void dtor_141772130();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d1f0() throw(...) {
    AddSetting<GameSettings>(g_1420a81f0);
    atexit(dtor_141772130);
}
