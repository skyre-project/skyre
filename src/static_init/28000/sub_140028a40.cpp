// name: Setting_fAIWaitingforScriptCallback_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a02d8 is the setting "fAIWaitingforScriptCallback")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a02d8[];
extern "C" void dtor_141750ee0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028a40() throw(...) {
    AddSetting<GameSettings>(fAIWaitingforScriptCallback_Setting);
    crt_atexit(dtor_141750ee0);
}
