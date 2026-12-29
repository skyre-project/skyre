// name: Setting_fAISpectatorThreatDistMine_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0260 is the setting "fAISpectatorThreatDistMine")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0260[];
extern "C" void dtor_141750c60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028640() throw(...) {
    AddSetting<GameSettings>(fAISpectatorThreatDistMine_Setting);
    crt_atexit(dtor_141750c60);
}
