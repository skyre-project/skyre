// name: Setting_fOverShoulderRangedMountedPosZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ba370 is the setting "fOverShoulderRangedMountedPosZ")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba370[];

extern "C" void sub_1417a3a90() {
    DestroySetting<GameSettings>(fOverShoulderRangedMountedPosZ_Setting);
}
