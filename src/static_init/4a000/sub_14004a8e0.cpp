// name: Setting_fDeathForceDamageMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7530 is the setting "fDeathForceDamageMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7530[];
extern "C" void dtor_141766510();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a8e0() throw(...) {
    AddSetting<GameSettings>(fDeathForceDamageMin_Setting);
    crt_atexit(dtor_141766510);
}
