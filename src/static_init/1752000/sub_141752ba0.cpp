// name: Setting_fFavorCostUnlockContainer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f4f8 is the setting "fFavorCostUnlockContainer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f4f8[];

extern "C" void sub_141752ba0() {
    DestroySetting<GameSettings>(fFavorCostUnlockContainer_Setting);
}
