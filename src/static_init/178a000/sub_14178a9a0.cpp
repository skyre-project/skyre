// name: Setting_fActionPointsStand_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b48 is the setting "fActionPointsStand")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0b48[];

extern "C" void sub_14178a9a0() {
    DestroySetting<GameSettings>(fActionPointsStand_Setting);
}
