// name: Setting_iXPLevelSpeechChallengeAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2850 is the setting "iXPLevelSpeechChallengeAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2850[];
extern "C" void dtor_14178c290();
extern "C" int atexit(void (*)());

extern "C" void sub_140086080() throw(...) {
    AddSetting<GameSettings>(iXPLevelSpeechChallengeAverage_Setting);
    atexit(dtor_14178c290);
}
