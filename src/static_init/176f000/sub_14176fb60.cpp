// name: Setting_fExplosionForceMultLinear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c78 is the setting "fExplosionForceMultLinear")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9c78[];

extern "C" void sub_14176fb60() {
    DestroySetting<GameSettings>(DAT_1420a9c78);
}
