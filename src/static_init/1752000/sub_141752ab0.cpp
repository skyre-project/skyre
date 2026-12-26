// name: Setting_fFavorCostStealContainerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f510 is the setting "fFavorCostStealContainerMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209f510[];

extern "C" void sub_141752ab0() {
    DestroySetting<GameSettings>(DAT_14209f510);
}
