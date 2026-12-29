// name: Setting_fDistanceProjectileExplosionDetection_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fa80 is the setting "fDistanceProjectileExplosionDetection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fa80[];
extern "C" void dtor_141752560();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ae40() throw(...) {
    AddSetting<GameSettings>(fDistanceProjectileExplosionDetection_Setting);
    crt_atexit(dtor_141752560);
}
