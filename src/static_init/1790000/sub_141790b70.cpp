// name: Setting_fOverShoulderRangedDragonPosZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b3e68 is the setting "fOverShoulderRangedDragonPosZ")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3e68[];

extern "C" void sub_141790b70() {
    DestroySetting<GameSettings>(fOverShoulderRangedDragonPosZ_Setting);
}
