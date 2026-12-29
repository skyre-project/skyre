// name: Setting_fBowHoldTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a04e8 is the setting "fBowHoldTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a04e8[];
extern "C" void dtor_141751610();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400295c0() throw(...) {
    AddSetting<GameSettings>(fBowHoldTimer_Setting);
    crt_atexit(dtor_141751610);
}
