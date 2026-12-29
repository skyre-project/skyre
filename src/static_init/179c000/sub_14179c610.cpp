// name: Setting_fPlayerVelocityCacheTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b7360 is the setting "fPlayerVelocityCacheTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7360[];

extern "C" void sub_14179c610() {
    DestroySetting<GameSettings>(fPlayerVelocityCacheTime_Setting);
}
