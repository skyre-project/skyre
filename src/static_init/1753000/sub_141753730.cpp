// name: Setting_fIntimidateConfidenceMultAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f708 is the setting "fIntimidateConfidenceMultAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f708[];

extern "C" void sub_141753730() {
    DestroySetting<GameSettings>(fIntimidateConfidenceMultAverage_Setting);
}
