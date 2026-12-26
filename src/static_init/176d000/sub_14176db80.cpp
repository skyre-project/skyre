// name: Setting_sImpactParticleMetalDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6720 is the setting "sImpactParticleMetalDefault")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6720[];

extern "C" void sub_14176db80() {
    DestroySetting<GameSettings>(DAT_1420a6720);
}
