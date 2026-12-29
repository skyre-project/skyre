// name: Setting_fBribeBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a83b8 is the setting "fBribeBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a83b8[];
extern "C" void dtor_14176e350();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056ef0() throw(...) {
    AddSetting<GameSettings>(fBribeBase_Setting);
    crt_atexit(dtor_14176e350);
}
