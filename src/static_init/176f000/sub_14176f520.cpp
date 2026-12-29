// name: Setting_fDiffMultHPToPCVH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa5d8 is the setting "fDiffMultHPToPCVH")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa5d8[];

extern "C" void sub_14176f520() {
    DestroySetting<GameSettings>(fDiffMultHPToPCVH_Setting);
}
