// name: Setting_sKinectNotCalibrated_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa20 is the setting "sKinectNotCalibrated")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afa20[];

extern "C" void sub_141780d70() {
    DestroySetting<GameSettings>(sKinectNotCalibrated_Setting);
}
