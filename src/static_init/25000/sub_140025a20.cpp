// name: Setting_fSunZExtreme_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e988 is the setting "fSunZExtreme")
#include "types/SettingInit.h"
extern "C" char g_14209e988[];
extern "C" void dtor_14174f0d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025a20() throw(...) {
    AddSetting<GameSettings>(g_14209e988);
    atexit(dtor_14174f0d0);
}
