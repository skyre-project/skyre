// name: Setting_fExplosionForceClutterUpBias_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c60 is the setting "fExplosionForceClutterUpBias")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9c60[];

extern "C" void sub_14176fa70() {
    DestroySetting<GameSettings>(DAT_1420a9c60);
}
