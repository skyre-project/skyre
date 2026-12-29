// name: Setting_iXPRewardSpeechChallengeHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b28e0 is the setting "iXPRewardSpeechChallengeHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b28e0[];
extern "C" void dtor_14178cb00();
extern "C" int atexit(void (*)());

extern "C" void sub_140086c50() throw(...) {
    AddSetting<GameSettings>(iXPRewardSpeechChallengeHard_Setting);
    atexit(dtor_14178cb00);
}
