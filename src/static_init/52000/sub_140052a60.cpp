// name: Setting_fVATSTargetFOVMultFarDist_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6258 is the setting "fVATSTargetFOVMultFarDist")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6258[];
extern "C" void dtor_14176b600();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052a60() throw(...) {
    AddSetting<GameSettings>(fVATSTargetFOVMultFarDist_Setting);
    crt_atexit(dtor_14176b600);
}
