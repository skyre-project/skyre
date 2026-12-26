// name: Setting_fPersBoastResp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8220 is the setting "fPersBoastResp")
#include "types/SettingInit.h"
extern "C" char g_1420a8220[];
extern "C" void dtor_141772270();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d3f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8220);
    atexit(dtor_141772270);
}
