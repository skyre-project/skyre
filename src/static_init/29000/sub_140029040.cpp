// name: Setting_fAiAcquirePickMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f798 is the setting "fAiAcquirePickMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f798[];
extern "C" void dtor_1417512a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029040() throw(...) {
    AddSetting<GameSettings>(fAiAcquirePickMult_Setting);
    crt_atexit(dtor_1417512a0);
}
