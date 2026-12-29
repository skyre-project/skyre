// name: Setting_fStaggerMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7cc8 is the setting "fStaggerMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7cc8[];
extern "C" void dtor_141769c10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400500e0() throw(...) {
    AddSetting<GameSettings>(fStaggerMin_Setting);
    crt_atexit(dtor_141769c10);
}
