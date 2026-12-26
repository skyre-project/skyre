// name: Setting_fPersuasionMaxDisposition_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8430 is the setting "fPersuasionMaxDisposition")
#include "types/SettingInit.h"
extern "C" char g_1420a8430[];
extern "C" void dtor_141772b30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e1f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8430);
    atexit(dtor_141772b30);
}
