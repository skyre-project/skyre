// name: Setting_iGameplayiSpeakingEmotionDeltaChange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ee8 is the setting "iGameplayiSpeakingEmotionDeltaChange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ee8[];
extern "C" void dtor_141775e70();
extern "C" int atexit(void (*)());

extern "C" void sub_140063170() throw(...) {
    AddSetting<GameSettings>(iGameplayiSpeakingEmotionDeltaChange_Setting);
    atexit(dtor_141775e70);
}
