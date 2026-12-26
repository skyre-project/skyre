// name: Setting_iXPRewardHackComputer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9fc0 is the setting "iXPRewardHackComputer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9fc0[];

extern "C" void sub_141776e10() {
    DestroySetting<GameSettings>(DAT_1420a9fc0);
}
