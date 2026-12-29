// name: Setting_fFavorCostAttackCrimeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f5a0 is the setting "fFavorCostAttackCrimeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f5a0[];

extern "C" void sub_141752920() {
    DestroySetting<GameSettings>(fFavorCostAttackCrimeMult_Setting);
}
