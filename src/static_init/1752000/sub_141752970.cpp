// name: Setting_fFavorCostLoadDoor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f528 is the setting "fFavorCostLoadDoor")
#include "types/SettingInit.h"
extern "C" char DAT_14209f528[];

extern "C" void sub_141752970() {
    DestroySetting<GameSettings>(DAT_14209f528);
}
