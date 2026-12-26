// name: Setting_fPlayerVelocityCacheTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b7360 is the setting "fPlayerVelocityCacheTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7360[];

extern "C" void sub_14179c610() {
    DestroySetting<GameSettings>(DAT_1420b7360);
}
