// name: Setting_fVATSShotLongBurstTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5520 is the setting "fVATSShotLongBurstTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5520[];
extern "C" void dtor_14176b1f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400523e0() throw(...) {
    AddSetting<GameSettings>(fVATSShotLongBurstTime_Setting);
    crt_atexit(dtor_14176b1f0);
}
