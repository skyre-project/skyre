// name: Setting_fVATSTargetFOVMultNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6228 is the setting "fVATSTargetFOVMultNear")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6228[];

extern "C" void sub_14176b650() {
    DestroySetting<GameSettings>(fVATSTargetFOVMultNear_Setting);
}
