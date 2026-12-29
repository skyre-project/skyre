// name: Setting_fFavorRequestWaitTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f5b8 is the setting "fFavorRequestWaitTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f5b8[];
extern "C" void dtor_141752d80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002bb40() throw(...) {
    AddSetting<GameSettings>(fFavorRequestWaitTimer_Setting);
    crt_atexit(dtor_141752d80);
}
