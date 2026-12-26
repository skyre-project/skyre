// name: Setting_fActionPointsVATSMeleeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0da0 is the setting "fActionPointsVATSMeleeMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0da0[];

extern "C" void sub_14178aa90() {
    DestroySetting<GameSettings>(DAT_1420b0da0);
}
