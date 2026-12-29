// name: Setting_fProjectileKnockMinMass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6498 is the setting "fProjectileKnockMinMass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6498[];
extern "C" void dtor_141769120();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ef60() throw(...) {
    AddSetting<GameSettings>(fProjectileKnockMinMass_Setting);
    crt_atexit(dtor_141769120);
}
