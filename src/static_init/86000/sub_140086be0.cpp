// name: Setting_iXPRewardSpeechChallengeEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b28b0 is the setting "iXPRewardSpeechChallengeEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b28b0[];
extern "C" void dtor_14178cab0();
extern "C" int atexit(void (*)());

extern "C" void sub_140086be0() throw(...) {
    AddSetting<GameSettings>(iXPRewardSpeechChallengeEasy_Setting);
    atexit(dtor_14178cab0);
}
