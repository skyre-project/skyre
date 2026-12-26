// name: Setting_fVATSTargetFOVMinDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6270 is the setting "fVATSTargetFOVMinDist")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6270[];

extern "C" void sub_14176b510() {
    DestroySetting<GameSettings>(DAT_1420a6270);
}
