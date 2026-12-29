// name: Setting_sNoRepairHostileActorsNear_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af2a0 is the setting "sNoRepairHostileActorsNear")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af2a0[];
extern "C" void dtor_141782c10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075df0() throw(...) {
    AddSetting<GameSettings>(sNoRepairHostileActorsNear_Setting);
    crt_atexit(dtor_141782c10);
}
