// name: Setting_iGameplayiSpeakingEmotionListenValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f00 is the setting "iGameplayiSpeakingEmotionListenValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9f00[];
extern "C" void dtor_141775ec0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400631e0() throw(...) {
    AddSetting<GameSettings>(iGameplayiSpeakingEmotionListenValue_Setting);
    atexit(dtor_141775ec0);
}
