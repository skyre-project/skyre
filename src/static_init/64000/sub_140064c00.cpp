// name: Setting_fHazardMaxWaitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab9d0 is the setting "fHazardMaxWaitTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab9d0[];
extern "C" void dtor_141777130();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140064c00() throw(...) {
    AddSetting<GameSettings>(fHazardMaxWaitTime_Setting);
    crt_atexit(dtor_141777130);
}
