// name: Setting_fSunMinimumGlareScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e910 is the setting "fSunMinimumGlareScale")
#include "types/SettingInit.h"
extern "C" char g_14209e910[];
extern "C" void dtor_14174ef90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025820() throw(...) {
    AddSetting<GameSettings>(g_14209e910);
    atexit(dtor_14174ef90);
}
