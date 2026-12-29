// name: Setting_fAiAcquireStealBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f750 is the setting "fAiAcquireStealBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f750[];
extern "C" void dtor_1417512f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400290c0() throw(...) {
    AddSetting<GameSettings>(fAiAcquireStealBase_Setting);
    crt_atexit(dtor_1417512f0);
}
