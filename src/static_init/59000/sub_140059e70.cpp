// name: Setting_fGameplaySpeakingEmotionMaxChangeValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f48 is the setting "fGameplaySpeakingEmotionMaxChangeValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9f48[];
extern "C" void dtor_141770100();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059e70() throw(...) {
    AddSetting<GameSettings>(fGameplaySpeakingEmotionMaxChangeValue_Setting);
    atexit(dtor_141770100);
}
