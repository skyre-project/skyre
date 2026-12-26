// name: Setting_fIntimidateConfidenceMultFoolhardy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f738 is the setting "fIntimidateConfidenceMultFoolhardy")
#include "types/SettingInit.h"
extern "C" char DAT_14209f738[];

extern "C" void sub_141753870() {
    DestroySetting<GameSettings>(DAT_14209f738);
}
