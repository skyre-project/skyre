// name: Setting_fProjectileKnockMultProp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6450 is the setting "fProjectileKnockMultProp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6450[];
extern "C" void dtor_141769210();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f0e0() throw(...) {
    AddSetting<GameSettings>(fProjectileKnockMultProp_Setting);
    crt_atexit(dtor_141769210);
}
