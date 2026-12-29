// name: Setting_fAISpectatorRememberThreatTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fa08 is the setting "fAISpectatorRememberThreatTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fa08[];
extern "C" void dtor_141750b20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028440() throw(...) {
    AddSetting<GameSettings>(fAISpectatorRememberThreatTimer_Setting);
    crt_atexit(dtor_141750b20);
}
