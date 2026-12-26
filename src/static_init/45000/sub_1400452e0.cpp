// name: Setting_fBowDrawTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7410 is the setting "fBowDrawTime")
#include "types/SettingInit.h"
extern "C" char Setting_fBowDrawTime[];
extern "C" void dtor_141762f50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400452e0() throw(...) {
    AddSetting<GameSettings>(Setting_fBowDrawTime);
    crt_atexit(dtor_141762f50);
}
