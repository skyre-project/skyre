// name: Setting_fFleeIsSafeTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a04d0 is the setting "fFleeIsSafeTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a04d0[];
extern "C" void dtor_141752dd0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002bbc0() throw(...) {
    AddSetting<GameSettings>(fFleeIsSafeTimer_Setting);
    crt_atexit(dtor_141752dd0);
}
