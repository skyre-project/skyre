// name: Setting_fFavorCostNonLoadDoor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f540 is the setting "fFavorCostNonLoadDoor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f540[];

extern "C" void sub_1417529c0() {
    DestroySetting<GameSettings>(fFavorCostNonLoadDoor_Setting);
}
