// name: Setting_fAIMinLocationHeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0290 is the setting "fAIMinLocationHeight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0290[];
extern "C" void dtor_1417504e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027a40() throw(...) {
    AddSetting<GameSettings>(fAIMinLocationHeight_Setting);
    crt_atexit(dtor_1417504e0);
}
