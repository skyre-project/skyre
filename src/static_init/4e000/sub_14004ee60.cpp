// name: Setting_fProjectileInventoryGrenadeFreakoutTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6558 is the setting "fProjectileInventoryGrenadeFreakoutTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6558[];
extern "C" void dtor_141769080();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ee60() throw(...) {
    AddSetting<GameSettings>(DAT_1420a6558);
    crt_atexit(dtor_141769080);
}
