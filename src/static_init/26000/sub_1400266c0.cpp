// name: Setting_fAIExclusiveGreetingTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0020 is the setting "fAIExclusiveGreetingTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0020[];
extern "C" void dtor_14174f8b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400266c0() throw(...) {
    AddSetting<GameSettings>(fAIExclusiveGreetingTimer_Setting);
    crt_atexit(dtor_14174f8b0);
}
