// name: Setting_sSpeechChallengeSuccess_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9f8 is the setting "sSpeechChallengeSuccess")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad9f8[];

extern "C" void sub_141787c60() {
    DestroySetting<GameSettings>(DAT_1420ad9f8);
}
