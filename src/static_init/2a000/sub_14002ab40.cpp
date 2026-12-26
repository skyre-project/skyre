// name: Setting_fDetectionUpdateTimeMaxComplex_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f078 is the setting "fDetectionUpdateTimeMaxComplex")
#include "types/SettingInit.h"
extern "C" char Setting_fDetectionUpdateTimeMaxComplex[];
extern "C" void dtor_141752380();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ab40() throw(...) {
    AddSetting<GameSettings>(Setting_fDetectionUpdateTimeMaxComplex);
    crt_atexit(dtor_141752380);
}
