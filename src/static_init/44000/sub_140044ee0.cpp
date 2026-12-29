// name: Setting_fBloodSplatterFlareSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d98 is the setting "fBloodSplatterFlareSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6d98[];
extern "C" void dtor_141762cd0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044ee0() throw(...) {
    AddSetting<GameSettings>(fBloodSplatterFlareSize_Setting);
    crt_atexit(dtor_141762cd0);
}
