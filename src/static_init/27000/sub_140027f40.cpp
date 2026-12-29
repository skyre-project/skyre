// name: Setting_fAIShoutRetryDelaySeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a06b0 is the setting "fAIShoutRetryDelaySeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a06b0[];
extern "C" void dtor_141750800();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027f40() throw(...) {
    AddSetting<GameSettings>(fAIShoutRetryDelaySeconds_Setting);
    crt_atexit(dtor_141750800);
}
