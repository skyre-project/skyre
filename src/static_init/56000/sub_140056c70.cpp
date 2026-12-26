// name: Setting_fBarterMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c58 is the setting "fBarterMax")
#include "types/SettingInit.h"
extern "C" char Setting_fBarterMax[];
extern "C" void dtor_14176e1c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056c70() throw(...) {
    AddSetting<GameSettings>(Setting_fBarterMax);
    crt_atexit(dtor_14176e1c0);
}
