// name: Setting_fAISocialTimerToWaitForEvent_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f930 is the setting "fAISocialTimerToWaitForEvent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f930[];
extern "C" void dtor_1417509e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028240() throw(...) {
    AddSetting<GameSettings>(fAISocialTimerToWaitForEvent_Setting);
    crt_atexit(dtor_1417509e0);
}
