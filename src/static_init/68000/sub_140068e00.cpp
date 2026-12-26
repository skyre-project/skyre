// name: Setting_fShockSegmentVariance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab6a0 is the setting "fShockSegmentVariance")
#include "types/SettingInit.h"
extern "C" char desc_1420ab6a0[];
extern "C" void dtor_141779a70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068e00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab6a0);
    atexit(dtor_141779a70);
}
