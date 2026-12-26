// name: Setting_fDyingTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0518 is the setting "fDyingTimer")
#include "types/SettingInit.h"
extern "C" char Setting_fDyingTimer[];
extern "C" void dtor_141752650();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002afc0() throw(...) {
    AddSetting<GameSettings>(Setting_fDyingTimer);
    crt_atexit(dtor_141752650);
}
