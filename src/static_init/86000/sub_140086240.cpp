// name: Setting_iXPLevelSpeechChallengeVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2880 is the setting "iXPLevelSpeechChallengeVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2880[];
extern "C" void dtor_14178c3d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140086240() throw(...) {
    AddSetting<GameSettings>(iXPLevelSpeechChallengeVeryHard_Setting);
    atexit(dtor_14178c3d0);
}
