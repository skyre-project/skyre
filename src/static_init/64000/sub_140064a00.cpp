// name: Setting_fAddictionUsageMonitorThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab8f8 is the setting "fAddictionUsageMonitorThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab8f8[];
extern "C" void dtor_141776ff0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140064a00() throw(...) {
    AddSetting<GameSettings>(fAddictionUsageMonitorThreshold_Setting);
    crt_atexit(dtor_141776ff0);
}
