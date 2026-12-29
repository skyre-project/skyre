// name: Setting_fDetectionLOSDistanceMultExterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f0c0 is the setting "fDetectionLOSDistanceMultExterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f0c0[];

extern "C" void sub_1417521a0() {
    DestroySetting<GameSettings>(fDetectionLOSDistanceMultExterior_Setting);
}
