// name: Setting_iXPRewardSpeechChallengeVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2898 is the setting "iXPRewardSpeechChallengeVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2898[];
extern "C" void dtor_14178cb50();
extern "C" int atexit(void (*)());

extern "C" void sub_140086cc0() throw(...) {
    AddSetting<GameSettings>(iXPRewardSpeechChallengeVeryEasy_Setting);
    atexit(dtor_14178cb50);
}
