// name: Setting_fVATSTargetFOVMultFarDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6258 is the setting "fVATSTargetFOVMultFarDist")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6258[];

extern "C" void sub_14176b600() {
    DestroySetting<GameSettings>(fVATSTargetFOVMultFarDist_Setting);
}
