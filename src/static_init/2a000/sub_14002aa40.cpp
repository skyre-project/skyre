// name: Setting_fDetectionStateExpireTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f090 is the setting "fDetectionStateExpireTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f090[];
extern "C" void dtor_1417522e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002aa40() throw(...) {
    AddSetting<GameSettings>(fDetectionStateExpireTime_Setting);
    crt_atexit(dtor_1417522e0);
}
