// name: Setting_fBloodSplatterMaxOpacity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d20 is the setting "fBloodSplatterMaxOpacity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6d20[];
extern "C" void dtor_141762d70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044fe0() throw(...) {
    AddSetting<GameSettings>(fBloodSplatterMaxOpacity_Setting);
    crt_atexit(dtor_141762d70);
}
