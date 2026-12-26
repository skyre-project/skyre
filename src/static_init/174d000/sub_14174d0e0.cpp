// name: Setting_iSpeechChallengeDifficultyVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209df68 is the setting "iSpeechChallengeDifficultyVeryEasy")
#include "types/SettingInit.h"
extern "C" char DAT_14209df68[];

extern "C" void sub_14174d0e0() {
    DestroySetting<GameSettings>(DAT_14209df68);
}
