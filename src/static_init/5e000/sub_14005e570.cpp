// name: Setting_fPersuasionShape_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8418 is the setting "fPersuasionShape")
#include "types/SettingInit.h"
extern "C" char g_1420a8418[];
extern "C" void dtor_141772d60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005e570() throw(...) {
    AddSetting<GameSettings>(g_1420a8418);
    atexit(dtor_141772d60);
}
