// name: Setting_iSpeechChallengeDifficultyVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209df68 is the setting "iSpeechChallengeDifficultyVeryEasy")
#include "types/SettingInit.h"
extern "C" char g_14209df68[];
extern "C" void dtor_14174d0e0();
extern "C" int atexit(void (*)());

extern "C" void sub_140022360() throw(...) {
    AddSetting<GameSettings>(g_14209df68);
    atexit(dtor_14174d0e0);
}
