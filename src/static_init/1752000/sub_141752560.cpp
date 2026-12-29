// name: Setting_fDistanceProjectileExplosionDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa80 is the setting "fDistanceProjectileExplosionDetection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fa80[];

extern "C" void sub_141752560() {
    DestroySetting<GameSettings>(fDistanceProjectileExplosionDetection_Setting);
}
