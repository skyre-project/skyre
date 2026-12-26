// name: Setting_iCurrentTargetBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eac0 is the setting "iCurrentTargetBonus")
#include "types/SettingInit.h"
extern "C" char DAT_14209eac0[];

extern "C" void sub_141756f20() {
    DestroySetting<GameSettings>(DAT_14209eac0);
}
