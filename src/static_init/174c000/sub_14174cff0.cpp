// name: Setting_iSpeechChallengeDifficultyAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209df98 is the setting "iSpeechChallengeDifficultyAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209df98[];

extern "C" void sub_14174cff0() {
    DestroySetting<GameSettings>(iSpeechChallengeDifficultyAverage_Setting);
}
