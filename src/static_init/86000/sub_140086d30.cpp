// name: Setting_iXPRewardSpeechChallengeVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b28f8 is the setting "iXPRewardSpeechChallengeVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b28f8[];
extern "C" void dtor_14178cba0();
extern "C" int atexit(void (*)());

extern "C" void sub_140086d30() throw(...) {
    AddSetting<GameSettings>(iXPRewardSpeechChallengeVeryHard_Setting);
    atexit(dtor_14178cba0);
}
