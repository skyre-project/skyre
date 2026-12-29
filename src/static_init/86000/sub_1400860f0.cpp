// name: Setting_iXPLevelSpeechChallengeEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2838 is the setting "iXPLevelSpeechChallengeEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2838[];
extern "C" void dtor_14178c2e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400860f0() throw(...) {
    AddSetting<GameSettings>(iXPLevelSpeechChallengeEasy_Setting);
    atexit(dtor_14178c2e0);
}
