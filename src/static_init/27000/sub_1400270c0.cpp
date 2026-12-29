// name: Setting_fAIIdleAnimationDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a05f0 is the setting "fAIIdleAnimationDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a05f0[];
extern "C" void dtor_14174fef0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400270c0() throw(...) {
    AddSetting<GameSettings>(fAIIdleAnimationDistance_Setting);
    crt_atexit(dtor_14174fef0);
}
