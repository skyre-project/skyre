// name: Setting_sNoSleepWhileAlarm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af420 is the setting "sNoSleepWhileAlarm")
#include "types/SettingInit.h"
extern "C" char DAT_1420af420[];
extern "C" void dtor_141783020();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400763a0() throw(...) {
    AddSetting<GameSettings>(DAT_1420af420);
    crt_atexit(dtor_141783020);
}
