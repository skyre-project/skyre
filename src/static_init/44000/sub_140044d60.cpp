// name: Setting_fBloodSplatterFadeStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6cc0 is the setting "fBloodSplatterFadeStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6cc0[];
extern "C" void dtor_141762be0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044d60() throw(...) {
    AddSetting<GameSettings>(fBloodSplatterFadeStart_Setting);
    crt_atexit(dtor_141762be0);
}
