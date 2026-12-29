// name: Setting_fAIPatrolHysteresisWidth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f68 is the setting "fAIPatrolHysteresisWidth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0f68[];
extern "C" void dtor_141750620();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027c40() throw(...) {
    AddSetting<GameSettings>(fAIPatrolHysteresisWidth_Setting);
    crt_atexit(dtor_141750620);
}
