// name: Setting_fFavorCostAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f570 is the setting "fFavorCostAttack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f570[];

extern "C" void sub_1417528d0() {
    DestroySetting<GameSettings>(fFavorCostAttack_Setting);
}
