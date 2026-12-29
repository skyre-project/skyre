// name: Setting_sNoWaitHostileActorsNear_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af300 is the setting "sNoWaitHostileActorsNear")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af300[];
extern "C" void dtor_1417831b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400765d0() throw(...) {
    AddSetting<GameSettings>(sNoWaitHostileActorsNear_Setting);
    crt_atexit(dtor_1417831b0);
}
