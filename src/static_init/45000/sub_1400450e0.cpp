// name: Setting_fBloodSplatterMinOpacity2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d38 is the setting "fBloodSplatterMinOpacity2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6d38[];
extern "C" void dtor_141762e10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400450e0() throw(...) {
    AddSetting<GameSettings>(fBloodSplatterMinOpacity2_Setting);
    crt_atexit(dtor_141762e10);
}
