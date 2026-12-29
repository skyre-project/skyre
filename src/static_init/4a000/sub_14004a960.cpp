// name: Setting_fDeathForceForceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7518 is the setting "fDeathForceForceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7518[];
extern "C" void dtor_141766560();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a960() throw(...) {
    AddSetting<GameSettings>(fDeathForceForceMax_Setting);
    crt_atexit(dtor_141766560);
}
