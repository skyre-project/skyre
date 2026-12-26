// name: Setting_fMasserAngleFadeStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e5e0 is the setting "fMasserAngleFadeStart")
#include "types/SettingInit.h"
extern "C" char g_14209e5e0[];
extern "C" void dtor_14174e6b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024a00() throw(...) {
    AddSetting<GameSettings>(g_14209e5e0);
    atexit(dtor_14174e6b0);
}
