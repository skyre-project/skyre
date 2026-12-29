// name: Setting_fAiAcquireKillMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f7c8 is the setting "fAiAcquireKillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f7c8[];
extern "C" void dtor_141751200();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028f40() throw(...) {
    AddSetting<GameSettings>(fAiAcquireKillMult_Setting);
    crt_atexit(dtor_141751200);
}
