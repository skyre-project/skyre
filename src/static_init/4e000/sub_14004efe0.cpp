// name: Setting_fProjectileKnockMultBiped_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6468 is the setting "fProjectileKnockMultBiped")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6468[];
extern "C" void dtor_141769170();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004efe0() throw(...) {
    AddSetting<GameSettings>(fProjectileKnockMultBiped_Setting);
    crt_atexit(dtor_141769170);
}
