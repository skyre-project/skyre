// name: Setting_fBloodSplatterMaxSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6cf0 is the setting "fBloodSplatterMaxSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6cf0[];
extern "C" void dtor_141762dc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045060() throw(...) {
    AddSetting<GameSettings>(fBloodSplatterMaxSize_Setting);
    crt_atexit(dtor_141762dc0);
}
