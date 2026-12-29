// name: Setting_sNoSleepHostileActorsNear_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af3c0 is the setting "sNoSleepHostileActorsNear")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af3c0[];
extern "C" void dtor_141782df0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076090() throw(...) {
    AddSetting<GameSettings>(sNoSleepHostileActorsNear_Setting);
    crt_atexit(dtor_141782df0);
}
