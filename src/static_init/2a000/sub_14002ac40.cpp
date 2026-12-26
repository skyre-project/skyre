// name: Setting_fDetectionUpdateTimeMinComplex_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f060 is the setting "fDetectionUpdateTimeMinComplex")
#include "types/SettingInit.h"
extern "C" char Setting_fDetectionUpdateTimeMinComplex[];
extern "C" void dtor_141752420();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ac40() throw(...) {
    AddSetting<GameSettings>(Setting_fDetectionUpdateTimeMinComplex);
    crt_atexit(dtor_141752420);
}
