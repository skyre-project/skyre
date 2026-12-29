// name: Setting_fDetectEventDistanceVeryLoudMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209efa0 is the setting "fDetectEventDistanceVeryLoudMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209efa0[];

extern "C" void sub_141751f20() {
    DestroySetting<GameSettings>(fDetectEventDistanceVeryLoudMult_Setting);
}
