// name: Setting_fMasserAngleShadowEarlyFade_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e610 is the setting "fMasserAngleShadowEarlyFade")
#include "types/SettingInit.h"
extern "C" char g_14209e610[];
extern "C" void dtor_14174e700();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024a80() throw(...) {
    AddSetting<GameSettings>(g_14209e610);
    atexit(dtor_14174e700);
}
