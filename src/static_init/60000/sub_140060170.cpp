// name: Setting_fSpeechCraftBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8388 is the setting "fSpeechCraftBase")
#include "types/SettingInit.h"
extern "C" char g_1420a8388[];
extern "C" void dtor_141773ee0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060170() throw(...) {
    AddSetting<GameSettings>(g_1420a8388);
    atexit(dtor_141773ee0);
}
