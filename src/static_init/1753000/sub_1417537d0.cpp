// name: Setting_fIntimidateConfidenceMultCautious_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f6f0 is the setting "fIntimidateConfidenceMultCautious")
#include "types/SettingInit.h"
extern "C" char DAT_14209f6f0[];

extern "C" void sub_1417537d0() {
    DestroySetting<GameSettings>(DAT_14209f6f0);
}
