// name: Setting_fStaggerMassMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6108 is the setting "fStaggerMassMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6108[];
extern "C" void dtor_141769ad0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004fee0() throw(...) {
    AddSetting<GameSettings>(fStaggerMassMult_Setting);
    crt_atexit(dtor_141769ad0);
}
