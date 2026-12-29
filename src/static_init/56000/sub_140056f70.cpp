// name: Setting_fBribeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a83d0 is the setting "fBribeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a83d0[];
extern "C" void dtor_14176e3a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056f70() throw(...) {
    AddSetting<GameSettings>(fBribeMult_Setting);
    crt_atexit(dtor_14176e3a0);
}
