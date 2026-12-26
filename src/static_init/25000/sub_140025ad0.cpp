// name: Setting_fSunDirXExtreme_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e9a0 is the setting "fSunDirXExtreme")
#include "types/SettingInit.h"
extern "C" char g_14209e9a0[];
extern "C" void dtor_14174f130();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025ad0() throw(...) {
    AddSetting<GameSettings>(g_14209e9a0);
    atexit(dtor_14174f130);
}
