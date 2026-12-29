// name: Setting_fBloodSplatterMinSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6cd8 is the setting "fBloodSplatterMinSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6cd8[];
extern "C" void dtor_141762eb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400451e0() throw(...) {
    AddSetting<GameSettings>(fBloodSplatterMinSize_Setting);
    crt_atexit(dtor_141762eb0);
}
