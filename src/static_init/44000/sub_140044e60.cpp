// name: Setting_fBloodSplatterFlareOffsetScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d80 is the setting "fBloodSplatterFlareOffsetScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6d80[];
extern "C" void dtor_141762c80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044e60() throw(...) {
    AddSetting<GameSettings>(fBloodSplatterFlareOffsetScale_Setting);
    crt_atexit(dtor_141762c80);
}
