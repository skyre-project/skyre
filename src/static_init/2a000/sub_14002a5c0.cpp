// name: Setting_fDetectProjectileDistancePlayer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f000 is the setting "fDetectProjectileDistancePlayer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f000[];
extern "C" void dtor_141752010();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a5c0() throw(...) {
    AddSetting<GameSettings>(fDetectProjectileDistancePlayer_Setting);
    crt_atexit(dtor_141752010);
}
