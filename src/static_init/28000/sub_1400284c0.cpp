// name: Setting_fAISpectatorShutdownDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fa20 is the setting "fAISpectatorShutdownDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fa20[];
extern "C" void dtor_141750b70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400284c0() throw(...) {
    AddSetting<GameSettings>(fAISpectatorShutdownDistance_Setting);
    crt_atexit(dtor_141750b70);
}
