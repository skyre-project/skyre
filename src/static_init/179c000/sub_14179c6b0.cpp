// name: Setting_fPlayerVelocitySampleTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b7330 is the setting "fPlayerVelocitySampleTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7330[];

extern "C" void sub_14179c6b0() {
    DestroySetting<GameSettings>(fPlayerVelocitySampleTime_Setting);
}
