// name: Setting_fFavorCostTakeObject_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f498 is the setting "fFavorCostTakeObject")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f498[];

extern "C" void sub_141752b50() {
    DestroySetting<GameSettings>(fFavorCostTakeObject_Setting);
}
