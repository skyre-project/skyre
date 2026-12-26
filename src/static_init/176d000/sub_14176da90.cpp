// name: Setting_sDismemberParticleDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a66c0 is the setting "sDismemberParticleDefault")
#include "types/SettingInit.h"
extern "C" char DAT_1420a66c0[];

extern "C" void sub_14176da90() {
    DestroySetting<GameSettings>(DAT_1420a66c0);
}
