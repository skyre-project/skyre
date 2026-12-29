// name: Setting_fStaggerRunningMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6180 is the setting "fStaggerRunningMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6180[];
extern "C" void dtor_141769d00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050260() throw(...) {
    AddSetting<GameSettings>(fStaggerRunningMult_Setting);
    crt_atexit(dtor_141769d00);
}
