// name: Setting_fPCBaseMagickaMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f10 is the setting "fPCBaseMagickaMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8f10[];
extern "C" void dtor_141771960();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c570() throw(...) {
    AddSetting<GameSettings>(g_1420a8f10);
    atexit(dtor_141771960);
}
