// name: Setting_fOverShoulderRangedMountedPosX_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ba358 is the setting "fOverShoulderRangedMountedPosX")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba358[];

extern "C" void sub_1417a3a40() {
    DestroySetting<GameSettings>(fOverShoulderRangedMountedPosX_Setting);
}
