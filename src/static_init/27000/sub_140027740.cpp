// name: Setting_fAIMaxHeadTrackDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ff18 is the setting "fAIMaxHeadTrackDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ff18[];
extern "C" void dtor_141750300();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027740() throw(...) {
    AddSetting<GameSettings>(fAIMaxHeadTrackDistance_Setting);
    crt_atexit(dtor_141750300);
}
