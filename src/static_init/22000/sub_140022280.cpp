// name: Setting_iSpeechChallengeDifficultyEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209df80 is the setting "iSpeechChallengeDifficultyEasy")
#include "types/SettingInit.h"
extern "C" char g_14209df80[];
extern "C" void dtor_14174d040();
extern "C" int atexit(void (*)());

extern "C" void sub_140022280() throw(...) {
    AddSetting<GameSettings>(g_14209df80);
    atexit(dtor_14174d040);
}
