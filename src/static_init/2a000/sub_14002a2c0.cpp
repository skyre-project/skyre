// name: Setting_fDefaultBowSpeedBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1400 is the setting "fDefaultBowSpeedBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1400[];
extern "C" void dtor_141751e30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a2c0() throw(...) {
    AddSetting<GameSettings>(fDefaultBowSpeedBonus_Setting);
    crt_atexit(dtor_141751e30);
}
