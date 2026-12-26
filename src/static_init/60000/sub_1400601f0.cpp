// name: Setting_fSpeechCraftMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a83a0 is the setting "fSpeechCraftMult")
#include "types/SettingInit.h"
extern "C" char g_1420a83a0[];
extern "C" void dtor_141773f30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400601f0() throw(...) {
    AddSetting<GameSettings>(g_1420a83a0);
    atexit(dtor_141773f30);
}
