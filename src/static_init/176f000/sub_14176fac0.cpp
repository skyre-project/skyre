// name: Setting_fExplosionForceKnockdownMinimum_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c48 is the setting "fExplosionForceKnockdownMinimum")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9c48[];

extern "C" void sub_14176fac0() {
    DestroySetting<GameSettings>(DAT_1420a9c48);
}
