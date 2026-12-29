// name: Setting_fAITrespassWarningTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a02c0 is the setting "fAITrespassWarningTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a02c0[];
extern "C" void dtor_141750d50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400287c0() throw(...) {
    AddSetting<GameSettings>(fAITrespassWarningTimer_Setting);
    crt_atexit(dtor_141750d50);
}
