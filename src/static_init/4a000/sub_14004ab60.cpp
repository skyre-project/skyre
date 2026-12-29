// name: Setting_fDeathForceRangedDamageMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a75a8 is the setting "fDeathForceRangedDamageMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a75a8[];
extern "C" void dtor_1417666a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ab60() throw(...) {
    AddSetting<GameSettings>(fDeathForceRangedDamageMax_Setting);
    crt_atexit(dtor_1417666a0);
}
