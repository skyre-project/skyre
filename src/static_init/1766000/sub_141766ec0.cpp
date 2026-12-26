// name: Setting_fGunParticleCameraDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fe8 is the setting "fGunParticleCameraDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5fe8[];

extern "C" void sub_141766ec0() {
    DestroySetting<GameSettings>(DAT_1420a5fe8);
}
