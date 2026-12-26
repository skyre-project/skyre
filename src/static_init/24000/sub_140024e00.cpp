// name: Setting_fSecundaAngleShadowEarlyFade_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e6a0 is the setting "fSecundaAngleShadowEarlyFade")
#include "types/SettingInit.h"
extern "C" char g_14209e6a0[];
extern "C" void dtor_14174e930();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024e00() throw(...) {
    AddSetting<GameSettings>(g_14209e6a0);
    atexit(dtor_14174e930);
}
