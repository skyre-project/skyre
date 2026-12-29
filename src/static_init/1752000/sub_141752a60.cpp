// name: Setting_fFavorCostStealContainerCrime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f588 is the setting "fFavorCostStealContainerCrime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f588[];

extern "C" void sub_141752a60() {
    DestroySetting<GameSettings>(fFavorCostStealContainerCrime_Setting);
}
