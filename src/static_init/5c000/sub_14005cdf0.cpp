// name: Setting_fPersAdmireConf_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7fb0 is the setting "fPersAdmireConf")
#include "types/SettingInit.h"
extern "C" char g_1420a7fb0[];
extern "C" void dtor_141771eb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005cdf0() throw(...) {
    AddSetting<GameSettings>(g_1420a7fb0);
    atexit(dtor_141771eb0);
}
