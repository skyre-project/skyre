// name: Setting_fAIIdleWaitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fb58 is the setting "fAIIdleWaitTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fb58[];
extern "C" void dtor_14174ff90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400271c0() throw(...) {
    AddSetting<GameSettings>(fAIIdleWaitTime_Setting);
    crt_atexit(dtor_14174ff90);
}
