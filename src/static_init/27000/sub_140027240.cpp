// name: Setting_fAIIdleWaitTimeComplexScene_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fb70 is the setting "fAIIdleWaitTimeComplexScene")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fb70[];
extern "C" void dtor_14174ffe0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027240() throw(...) {
    AddSetting<GameSettings>(fAIIdleWaitTimeComplexScene_Setting);
    crt_atexit(dtor_14174ffe0);
}
