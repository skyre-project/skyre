// name: Setting_fAIGreetingTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fff0 is the setting "fAIGreetingTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fff0[];
extern "C" void dtor_14174fa90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400269c0() throw(...) {
    AddSetting<GameSettings>(fAIGreetingTimer_Setting);
    crt_atexit(dtor_14174fa90);
}
