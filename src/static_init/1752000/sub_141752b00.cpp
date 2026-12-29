// name: Setting_fFavorCostStealObjectMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f4b0 is the setting "fFavorCostStealObjectMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f4b0[];

extern "C" void sub_141752b00() {
    DestroySetting<GameSettings>(fFavorCostStealObjectMult_Setting);
}
