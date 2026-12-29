// name: Setting_fBloodSplatterMaxOpacity2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d50 is the setting "fBloodSplatterMaxOpacity2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6d50[];
extern "C" void dtor_141762d20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044f60() throw(...) {
    AddSetting<GameSettings>(fBloodSplatterMaxOpacity2_Setting);
    crt_atexit(dtor_141762d20);
}
