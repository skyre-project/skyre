// name: Setting_fAmbushOverRideRadiusforPlayerDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0878 is the setting "fAmbushOverRideRadiusforPlayerDetection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0878[];

extern "C" void sub_141751390() {
    DestroySetting<GameSettings>(fAmbushOverRideRadiusforPlayerDetection_Setting);
}
