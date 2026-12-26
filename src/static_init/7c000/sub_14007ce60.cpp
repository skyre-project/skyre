// name: Setting_sSpeechChallengeSuccess_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9f8 is the setting "sSpeechChallengeSuccess")
#include "types/SettingInit.h"
extern "C" char desc_1420ad9f8[];
extern "C" void dtor_141787c60();
extern "C" int atexit(void (*)());

extern "C" void sub_14007ce60() throw(...) {
    AddSetting<GameSettings>(desc_1420ad9f8);
    atexit(dtor_141787c60);
}
