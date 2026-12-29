// name: Setting_iXPLevelSpeechChallengeVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2820 is the setting "iXPLevelSpeechChallengeVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2820[];
extern "C" void dtor_14178c380();
extern "C" int atexit(void (*)());

extern "C" void sub_1400861d0() throw(...) {
    AddSetting<GameSettings>(iXPLevelSpeechChallengeVeryEasy_Setting);
    atexit(dtor_14178c380);
}
