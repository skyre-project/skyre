// name: Setting_fIntimidateConfidenceMultFoolhardy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f738 is the setting "fIntimidateConfidenceMultFoolhardy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f738[];

extern "C" void sub_141753870() {
    DestroySetting<GameSettings>(fIntimidateConfidenceMultFoolhardy_Setting);
}
