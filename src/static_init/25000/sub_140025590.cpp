// name: Setting_fStarsRotateZAxis_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e8b0 is the setting "fStarsRotateZAxis")
#include "types/SettingInit.h"
extern "C" char g_14209e8b0[];
extern "C" void dtor_14174edf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025590() throw(...) {
    AddSetting<GameSettings>(g_14209e8b0);
    atexit(dtor_14174edf0);
}
