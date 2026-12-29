// name: Setting_fVATSShotBurstTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5508 is the setting "fVATSShotBurstTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5508[];
extern "C" void dtor_14176b1a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052360() throw(...) {
    AddSetting<GameSettings>(fVATSShotBurstTime_Setting);
    crt_atexit(dtor_14176b1a0);
}
