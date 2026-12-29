// name: Setting_iXPRewardSpeechChallengeAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b28c8 is the setting "iXPRewardSpeechChallengeAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b28c8[];
extern "C" void dtor_14178ca60();
extern "C" int atexit(void (*)());

extern "C" void sub_140086b70() throw(...) {
    AddSetting<GameSettings>(iXPRewardSpeechChallengeAverage_Setting);
    atexit(dtor_14178ca60);
}
