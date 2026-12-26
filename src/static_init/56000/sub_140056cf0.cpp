// name: Setting_fBarterMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c40 is the setting "fBarterMin")
#include "types/SettingInit.h"
extern "C" char Setting_fBarterMin[];
extern "C" void dtor_14176e210();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056cf0() throw(...) {
    AddSetting<GameSettings>(Setting_fBarterMin);
    crt_atexit(dtor_14176e210);
}
