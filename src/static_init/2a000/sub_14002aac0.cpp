// name: Setting_fDetectionUpdateTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f048 is the setting "fDetectionUpdateTimeMax")
#include "types/SettingInit.h"
extern "C" char Setting_fDetectionUpdateTimeMax[];
extern "C" void dtor_141752330();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002aac0() throw(...) {
    AddSetting<GameSettings>(Setting_fDetectionUpdateTimeMax);
    crt_atexit(dtor_141752330);
}
