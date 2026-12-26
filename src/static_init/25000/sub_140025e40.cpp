// name: Setting_fAIAimBlockedHalfCircleRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a06e0 is the setting "fAIAimBlockedHalfCircleRadius")
#include "types/SettingInit.h"
extern "C" char Setting_fAIAimBlockedHalfCircleRadius[];
extern "C" void dtor_14174f360();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025e40() throw(...) {
    AddSetting<GameSettings>(Setting_fAIAimBlockedHalfCircleRadius);
    crt_atexit(dtor_14174f360);
}
