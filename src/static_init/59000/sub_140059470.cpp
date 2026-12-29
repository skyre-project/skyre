// name: Setting_fExplosionForceKnockdownMinimum_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c48 is the setting "fExplosionForceKnockdownMinimum")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9c48[];
extern "C" void dtor_14176fac0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059470() throw(...) {
    AddSetting<GameSettings>(fExplosionForceKnockdownMinimum_Setting);
    atexit(dtor_14176fac0);
}
