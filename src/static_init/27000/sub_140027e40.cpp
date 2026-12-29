// name: Setting_fAIRevertToScriptTracking_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1010 is the setting "fAIRevertToScriptTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1010[];
extern "C" void dtor_141750760();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027e40() throw(...) {
    AddSetting<GameSettings>(fAIRevertToScriptTracking_Setting);
    crt_atexit(dtor_141750760);
}
