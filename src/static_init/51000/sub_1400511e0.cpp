// name: Setting_fVATSGrenadeRangeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b30 is the setting "fVATSGrenadeRangeMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7b30[];
extern "C" void dtor_14176a6b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400511e0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a7b30);
    crt_atexit(dtor_14176a6b0);
}
