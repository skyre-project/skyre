// name: Setting_fGameplaySpeakingEmotionMinChangeValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f60 is the setting "fGameplaySpeakingEmotionMinChangeValue")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9f60[];
extern "C" void dtor_141770150();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059ef0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a9f60);
    atexit(dtor_141770150);
}
