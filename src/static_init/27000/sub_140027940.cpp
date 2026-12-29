// name: Setting_fAIMaxWanderTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fb28 is the setting "fAIMaxWanderTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fb28[];
extern "C" void dtor_141750440();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027940() throw(...) {
    AddSetting<GameSettings>(fAIMaxWanderTime_Setting);
    crt_atexit(dtor_141750440);
}
