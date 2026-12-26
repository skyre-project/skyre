// name: Setting_fFavorCostOwnedDoorMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f4e0 is the setting "fFavorCostOwnedDoorMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209f4e0[];

extern "C" void sub_141752a10() {
    DestroySetting<GameSettings>(DAT_14209f4e0);
}
