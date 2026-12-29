// name: Setting_fExplosionForceMultAngular_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c90 is the setting "fExplosionForceMultAngular")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9c90[];
extern "C" void dtor_14176fb10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400594f0() throw(...) {
    AddSetting<GameSettings>(fExplosionForceMultAngular_Setting);
    atexit(dtor_14176fb10);
}
