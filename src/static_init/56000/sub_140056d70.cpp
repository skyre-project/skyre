// name: Setting_fBarterSellMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c88 is the setting "fBarterSellMax")
#include "types/SettingInit.h"
extern "C" char Setting_fBarterSellMax[];
extern "C" void dtor_14176e260();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056d70() throw(...) {
    AddSetting<GameSettings>(Setting_fBarterSellMax);
    crt_atexit(dtor_14176e260);
}
