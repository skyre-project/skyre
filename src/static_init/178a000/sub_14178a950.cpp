// name: Setting_fActionPointsRunAndGunMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d88 is the setting "fActionPointsRunAndGunMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0d88[];

extern "C" void sub_14178a950() {
    DestroySetting<GameSettings>(DAT_1420b0d88);
}
