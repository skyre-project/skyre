// name: Setting_fAiAcquireStealMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f768 is the setting "fAiAcquireStealMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f768[];
extern "C" void dtor_141751340();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029140() throw(...) {
    AddSetting<GameSettings>(fAiAcquireStealMult_Setting);
    crt_atexit(dtor_141751340);
}
