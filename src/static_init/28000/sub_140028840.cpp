// name: Setting_fAIUseMagicToleranceDegrees_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0668 is the setting "fAIUseMagicToleranceDegrees")
#include "types/SettingInit.h"
extern "C" char Setting_fAIUseMagicToleranceDegrees[];
extern "C" void dtor_141750da0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028840() throw(...) {
    AddSetting<GameSettings>(Setting_fAIUseMagicToleranceDegrees);
    crt_atexit(dtor_141750da0);
}
