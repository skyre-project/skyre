// name: Setting_fBloodSplatterCountDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e58 is the setting "fBloodSplatterCountDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6e58[];
extern "C" void dtor_141762af0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044be0() throw(...) {
    AddSetting<GameSettings>(fBloodSplatterCountDamageMult_Setting);
    crt_atexit(dtor_141762af0);
}
