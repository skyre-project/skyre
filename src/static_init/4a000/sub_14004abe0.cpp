// name: Setting_fDeathForceRangedDamageMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7590 is the setting "fDeathForceRangedDamageMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7590[];
extern "C" void dtor_1417666f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004abe0() throw(...) {
    AddSetting<GameSettings>(fDeathForceRangedDamageMin_Setting);
    crt_atexit(dtor_1417666f0);
}
