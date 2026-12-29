// name: Setting_fAIInteriorSpectatorDetection_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a01e8 is the setting "fAIInteriorSpectatorDetection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a01e8[];
extern "C" void dtor_141750120();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027440() throw(...) {
    AddSetting<GameSettings>(fAIInteriorSpectatorDetection_Setting);
    crt_atexit(dtor_141750120);
}
