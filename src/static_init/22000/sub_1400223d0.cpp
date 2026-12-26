// name: Setting_iSpeechChallengeDifficultyVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209dfc8 is the setting "iSpeechChallengeDifficultyVeryHard")
#include "types/SettingInit.h"
extern "C" char g_14209dfc8[];
extern "C" void dtor_14174d130();
extern "C" int atexit(void (*)());

extern "C" void sub_1400223d0() throw(...) {
    AddSetting<GameSettings>(g_14209dfc8);
    atexit(dtor_14174d130);
}
