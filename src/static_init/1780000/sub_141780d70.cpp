// name: Setting_sKinectNotCalibrated_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa20 is the setting "sKinectNotCalibrated")
#include "types/SettingInit.h"
extern "C" char DAT_1420afa20[];

extern "C" void sub_141780d70() {
    DestroySetting<GameSettings>(DAT_1420afa20);
}
