// name: Setting_fPersuasionBaseValueMinDispostion_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a84a8 is the setting "fPersuasionBaseValueMinDispostion")
#include "types/SettingInit.h"
extern "C" char g_1420a84a8[];
extern "C" void dtor_141772a40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e070() throw(...) {
    AddSetting<GameSettings>(g_1420a84a8);
    atexit(dtor_141772a40);
}
