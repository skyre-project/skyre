// name: Setting_fBloodSplatterMinOpacity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d08 is the setting "fBloodSplatterMinOpacity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6d08[];
extern "C" void dtor_141762e60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045160() throw(...) {
    AddSetting<GameSettings>(fBloodSplatterMinOpacity_Setting);
    crt_atexit(dtor_141762e60);
}
