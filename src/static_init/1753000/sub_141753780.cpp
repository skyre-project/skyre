// name: Setting_fIntimidateConfidenceMultBrave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f720 is the setting "fIntimidateConfidenceMultBrave")
#include "types/SettingInit.h"
extern "C" char DAT_14209f720[];

extern "C" void sub_141753780() {
    DestroySetting<GameSettings>(DAT_14209f720);
}
