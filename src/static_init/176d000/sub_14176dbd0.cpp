// name: Setting_sImpactParticleWoodDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6750 is the setting "sImpactParticleWoodDefault")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6750[];

extern "C" void sub_14176dbd0() {
    DestroySetting<GameSettings>(DAT_1420a6750);
}
