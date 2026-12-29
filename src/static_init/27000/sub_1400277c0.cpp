// name: Setting_fAIMaxHeadTrackDistanceFromPC_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ff00 is the setting "fAIMaxHeadTrackDistanceFromPC")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ff00[];
extern "C" void dtor_141750350();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400277c0() throw(...) {
    AddSetting<GameSettings>(fAIMaxHeadTrackDistanceFromPC_Setting);
    crt_atexit(dtor_141750350);
}
