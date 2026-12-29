// name: Setting_sSpeechChallengeFailure_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ada10 is the setting "sSpeechChallengeFailure")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ada10[];

extern "C" void sub_141787c10() {
    DestroySetting<GameSettings>(sSpeechChallengeFailure_Setting);
}
