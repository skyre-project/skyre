// name: Setting_fPersuasionMinInput_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8460 is the setting "fPersuasionMinInput")
#include "types/SettingInit.h"
extern "C" char g_1420a8460[];
extern "C" void dtor_141772c70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e3f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8460);
    atexit(dtor_141772c70);
}
