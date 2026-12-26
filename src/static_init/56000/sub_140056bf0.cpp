// name: Setting_fBarterBuyMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c70 is the setting "fBarterBuyMin")
#include "types/SettingInit.h"
extern "C" char Setting_fBarterBuyMin[];
extern "C" void dtor_14176e170();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056bf0() throw(...) {
    AddSetting<GameSettings>(Setting_fBarterBuyMin);
    crt_atexit(dtor_14176e170);
}
