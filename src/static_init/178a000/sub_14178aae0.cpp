// name: Setting_sActionPointsAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0bc0 is the setting "sActionPointsAttack")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0bc0[];

extern "C" void sub_14178aae0() {
    DestroySetting<GameSettings>(DAT_1420b0bc0);
}
