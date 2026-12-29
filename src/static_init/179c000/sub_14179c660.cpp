// name: Setting_fPlayerVelocitySampleInterval_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b7348 is the setting "fPlayerVelocitySampleInterval")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7348[];

extern "C" void sub_14179c660() {
    DestroySetting<GameSettings>(fPlayerVelocitySampleInterval_Setting);
}
