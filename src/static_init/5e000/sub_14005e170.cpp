// name: Setting_fPersuasionBaseValueShape_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8490 is the setting "fPersuasionBaseValueShape")
#include "types/SettingInit.h"
extern "C" char g_1420a8490[];
extern "C" void dtor_141772ae0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e170() throw(...) {
    AddSetting<GameSettings>(g_1420a8490);
    atexit(dtor_141772ae0);
}
