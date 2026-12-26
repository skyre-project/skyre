// name: Setting_fSpeechcraftFavorMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1430 is the setting "fSpeechcraftFavorMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1430[];
extern "C" void dtor_141756020();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030c40() throw(...) {
    AddSetting<GameSettings>(desc_1420a1430);
    atexit(dtor_141756020);
}
