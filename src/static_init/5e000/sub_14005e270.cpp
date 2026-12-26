// name: Setting_fPersuasionMaxInput_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8448 is the setting "fPersuasionMaxInput")
#include "types/SettingInit.h"
extern "C" char g_1420a8448[];
extern "C" void dtor_141772b80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e270() throw(...) {
    AddSetting<GameSettings>(g_1420a8448);
    atexit(dtor_141772b80);
}
