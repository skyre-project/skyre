// name: Setting_fPickupItemDistanceFudge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a47d0 is the setting "fPickupItemDistanceFudge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a47d0[];

extern "C" void sub_141768a40() {
    DestroySetting<GameSettings>(fPickupItemDistanceFudge_Setting);
}
