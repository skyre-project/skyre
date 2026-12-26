// name: Setting_fAIAimBlockedToleranceDegrees_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a06c8 is the setting "fAIAimBlockedToleranceDegrees")
#include "types/SettingInit.h"
extern "C" char Setting_fAIAimBlockedToleranceDegrees[];
extern "C" void dtor_14174f3b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025ec0() throw(...) {
    AddSetting<GameSettings>(Setting_fAIAimBlockedToleranceDegrees);
    crt_atexit(dtor_14174f3b0);
}
