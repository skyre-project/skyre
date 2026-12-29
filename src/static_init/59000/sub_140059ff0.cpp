// name: Setting_fGameplayiSpeakingEmotionMaxDeltaChange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f30 is the setting "fGameplayiSpeakingEmotionMaxDeltaChange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9f30[];
extern "C" void dtor_1417701f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059ff0() throw(...) {
    AddSetting<GameSettings>(fGameplayiSpeakingEmotionMaxDeltaChange_Setting);
    atexit(dtor_1417701f0);
}
