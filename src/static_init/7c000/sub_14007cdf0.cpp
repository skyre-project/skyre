// name: Setting_sSpeechChallengeFailure_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ada10 is the setting "sSpeechChallengeFailure")
#include "types/SettingInit.h"
extern "C" char desc_1420ada10[];
extern "C" void dtor_141787c10();
extern "C" int atexit(void (*)());

extern "C" void sub_14007cdf0() throw(...) {
    AddSetting<GameSettings>(desc_1420ada10);
    atexit(dtor_141787c10);
}
