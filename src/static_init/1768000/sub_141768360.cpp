// name: Setting_fMineExteriorRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a64b0 is the setting "fMineExteriorRadiusMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a64b0[];

extern "C" void sub_141768360() {
    DestroySetting<GameSettings>(fMineExteriorRadiusMult_Setting);
}
