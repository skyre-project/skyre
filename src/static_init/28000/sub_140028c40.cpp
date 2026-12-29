// name: Setting_fAItalktosameNPCtimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fee8 is the setting "fAItalktosameNPCtimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fee8[];
extern "C" void dtor_141751020();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028c40() throw(...) {
    AddSetting<GameSettings>(fAItalktosameNPCtimer_Setting);
    crt_atexit(dtor_141751020);
}
