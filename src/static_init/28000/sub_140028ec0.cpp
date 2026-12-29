// name: Setting_fAiAcquireKillBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f7b0 is the setting "fAiAcquireKillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f7b0[];
extern "C" void dtor_1417511b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028ec0() throw(...) {
    AddSetting<GameSettings>(fAiAcquireKillBase_Setting);
    crt_atexit(dtor_1417511b0);
}
