// name: Setting_fProjectileInventoryGrenadeTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6540 is the setting "fProjectileInventoryGrenadeTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6540[];
extern "C" void dtor_1417690d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004eee0() throw(...) {
    AddSetting<GameSettings>(fProjectileInventoryGrenadeTimer_Setting);
    crt_atexit(dtor_1417690d0);
}
