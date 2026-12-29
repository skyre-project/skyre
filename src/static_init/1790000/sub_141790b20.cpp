// name: Setting_fOverShoulderRangedDragonPosX_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b3e50 is the setting "fOverShoulderRangedDragonPosX")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3e50[];

extern "C" void sub_141790b20() {
    DestroySetting<GameSettings>(fOverShoulderRangedDragonPosX_Setting);
}
