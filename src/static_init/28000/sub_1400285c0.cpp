// name: Setting_fAISpectatorThreatDistMelee_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0218 is the setting "fAISpectatorThreatDistMelee")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0218[];
extern "C" void dtor_141750c10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400285c0() throw(...) {
    AddSetting<GameSettings>(fAISpectatorThreatDistMelee_Setting);
    crt_atexit(dtor_141750c10);
}
