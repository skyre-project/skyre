// name: Setting_fFavorCostStealContainerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f510 is the setting "fFavorCostStealContainerMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f510[];

extern "C" void sub_141752ab0() {
    DestroySetting<GameSettings>(fFavorCostStealContainerMult_Setting);
}
