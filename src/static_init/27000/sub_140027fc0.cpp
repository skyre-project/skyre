// name: Setting_fAIShoutToleranceDegrees_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0680 is the setting "fAIShoutToleranceDegrees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0680[];
extern "C" void dtor_141750850();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027fc0() throw(...) {
    AddSetting<GameSettings>(fAIShoutToleranceDegrees_Setting);
    crt_atexit(dtor_141750850);
}
