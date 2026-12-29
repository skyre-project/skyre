// name: Setting_sNoSleepInAir_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af3d8 is the setting "sNoSleepInAir")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af3d8[];
extern "C" void dtor_141782e40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076100() throw(...) {
    AddSetting<GameSettings>(sNoSleepInAir_Setting);
    crt_atexit(dtor_141782e40);
}
