// name: Setting_fAItalktoNPCtimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ea60 is the setting "fAItalktoNPCtimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ea60[];
extern "C" void dtor_141750fd0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028bc0() throw(...) {
    AddSetting<GameSettings>(fAItalktoNPCtimer_Setting);
    crt_atexit(dtor_141750fd0);
}
