// name: Setting_fVATSSafetyMaxTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5550 is the setting "fVATSSafetyMaxTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5550[];
extern "C" void dtor_14176b0b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400521e0() throw(...) {
    AddSetting<GameSettings>(fVATSSafetyMaxTime_Setting);
    crt_atexit(dtor_14176b0b0);
}
