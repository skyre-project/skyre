// name: Setting_fOverShoulderRangedMountedAddY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ba388 is the setting "fOverShoulderRangedMountedAddY")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba388[];

extern "C" void sub_1417a39f0() {
    DestroySetting<GameSettings>(fOverShoulderRangedMountedAddY_Setting);
}
