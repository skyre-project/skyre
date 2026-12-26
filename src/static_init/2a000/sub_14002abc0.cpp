// name: Setting_fDetectionUpdateTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f030 is the setting "fDetectionUpdateTimeMin")
#include "types/SettingInit.h"
extern "C" char Setting_fDetectionUpdateTimeMin[];
extern "C" void dtor_1417523d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002abc0() throw(...) {
    AddSetting<GameSettings>(Setting_fDetectionUpdateTimeMin);
    crt_atexit(dtor_1417523d0);
}
