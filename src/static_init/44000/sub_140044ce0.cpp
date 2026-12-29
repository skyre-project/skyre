// name: Setting_fBloodSplatterDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ca8 is the setting "fBloodSplatterDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ca8[];
extern "C" void dtor_141762b90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044ce0() throw(...) {
    AddSetting<GameSettings>(fBloodSplatterDuration_Setting);
    crt_atexit(dtor_141762b90);
}
