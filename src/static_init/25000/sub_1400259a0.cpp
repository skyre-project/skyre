// name: Setting_fSunYExtreme_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e970 is the setting "fSunYExtreme")
#include "types/SettingInit.h"
extern "C" char g_14209e970[];
extern "C" void dtor_14174f080();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400259a0() throw(...) {
    AddSetting<GameSettings>(g_14209e970);
    atexit(dtor_14174f080);
}
