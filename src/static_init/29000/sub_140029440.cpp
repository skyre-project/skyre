// name: Setting_fBleedoutMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a13d0 is the setting "fBleedoutMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a13d0[];
extern "C" void dtor_141751520();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029440() throw(...) {
    AddSetting<GameSettings>(fBleedoutMin_Setting);
    crt_atexit(dtor_141751520);
}
