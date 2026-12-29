// name: Setting_fFavorCostOwnedDoorMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f4e0 is the setting "fFavorCostOwnedDoorMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f4e0[];

extern "C" void sub_141752a10() {
    DestroySetting<GameSettings>(fFavorCostOwnedDoorMult_Setting);
}
