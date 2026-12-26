// name: Setting_fOverShoulderRangedDragonAddY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b3e80 is the setting "fOverShoulderRangedDragonAddY")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3e80[];

extern "C" void sub_141790ad0() {
    DestroySetting<GameSettings>(DAT_1420b3e80);
}
