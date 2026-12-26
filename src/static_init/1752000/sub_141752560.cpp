// name: Setting_fDistanceProjectileExplosionDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa80 is the setting "fDistanceProjectileExplosionDetection")
#include "types/SettingInit.h"
extern "C" char DAT_14209fa80[];

extern "C" void sub_141752560() {
    DestroySetting<GameSettings>(DAT_14209fa80);
}
