// name: Setting_iSpeechChallengeDifficultyHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209dfb0 is the setting "iSpeechChallengeDifficultyHard")
#include "types/SettingInit.h"
extern "C" char g_14209dfb0[];
extern "C" void dtor_14174d090();
extern "C" int atexit(void (*)());

extern "C" void sub_1400222f0() throw(...) {
    AddSetting<GameSettings>(g_14209dfb0);
    atexit(dtor_14174d090);
}
