// name: Setting_fSpeechcraftFavorMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1418 is the setting "fSpeechcraftFavorMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1418[];
extern "C" void dtor_141756070();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030cc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a1418);
    atexit(dtor_141756070);
}
