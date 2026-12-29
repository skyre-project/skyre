// name: Setting_fVATSTargetFOVMinFOV_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6288 is the setting "fVATSTargetFOVMinFOV")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6288[];

extern "C" void sub_14176b560() {
    DestroySetting<GameSettings>(fVATSTargetFOVMinFOV_Setting);
}
