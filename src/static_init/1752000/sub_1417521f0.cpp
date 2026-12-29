// name: Setting_fDetectionLOSDistanceMultInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f0d8 is the setting "fDetectionLOSDistanceMultInterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f0d8[];

extern "C" void sub_1417521f0() {
    DestroySetting<GameSettings>(fDetectionLOSDistanceMultInterior_Setting);
}
