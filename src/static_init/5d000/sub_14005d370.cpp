// name: Setting_fPersBoastPers_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8280 is the setting "fPersBoastPers")
#include "types/SettingInit.h"
extern "C" char g_1420a8280[];
extern "C" void dtor_141772220();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005d370() throw(...) {
    AddSetting<GameSettings>(g_1420a8280);
    atexit(dtor_141772220);
}
