// name: Setting_fFavorCostUnlockDoor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f4c8 is the setting "fFavorCostUnlockDoor")
#include "types/SettingInit.h"
extern "C" char DAT_14209f4c8[];

extern "C" void sub_141752bf0() {
    DestroySetting<GameSettings>(DAT_14209f4c8);
}
