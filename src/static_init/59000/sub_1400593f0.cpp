// name: Setting_fExplosionForceClutterUpBias_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c60 is the setting "fExplosionForceClutterUpBias")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9c60[];
extern "C" void dtor_14176fa70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400593f0() throw(...) {
    AddSetting<GameSettings>(fExplosionForceClutterUpBias_Setting);
    atexit(dtor_14176fa70);
}
