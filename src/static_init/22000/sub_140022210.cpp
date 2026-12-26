// name: Setting_iSpeechChallengeDifficultyAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209df98 is the setting "iSpeechChallengeDifficultyAverage")
#include "types/SettingInit.h"
extern "C" char g_14209df98[];
extern "C" void dtor_14174cff0();
extern "C" int atexit(void (*)());

extern "C" void sub_140022210() throw(...) {
    AddSetting<GameSettings>(g_14209df98);
    atexit(dtor_14174cff0);
}
