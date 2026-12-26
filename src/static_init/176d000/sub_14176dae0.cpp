// name: Setting_sDismemberRobotParticleDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a66d8 is the setting "sDismemberRobotParticleDefault")
#include "types/SettingInit.h"
extern "C" char DAT_1420a66d8[];

extern "C" void sub_14176dae0() {
    DestroySetting<GameSettings>(DAT_1420a66d8);
}
