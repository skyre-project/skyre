// name: Setting_sNoBolts_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aea78 is the setting "sNoBolts")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aea78[];
extern "C" void dtor_141782580();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400754c0() throw(...) {
    AddSetting<GameSettings>(sNoBolts_Setting);
    crt_atexit(dtor_141782580);
}
