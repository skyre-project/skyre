// name: Setting_fPersuasionMinPercentCircle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8478 is the setting "fPersuasionMinPercentCircle")
#include "types/SettingInit.h"
extern "C" char g_1420a8478[];
extern "C" void dtor_141772cc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e470() throw(...) {
    AddSetting<GameSettings>(g_1420a8478);
    atexit(dtor_141772cc0);
}
