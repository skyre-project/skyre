// name: Setting_fAIIdleAnimationLargeCreatureDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0608 is the setting "fAIIdleAnimationLargeCreatureDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0608[];
extern "C" void dtor_14174ff40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027140() throw(...) {
    AddSetting<GameSettings>(fAIIdleAnimationLargeCreatureDistanceMult_Setting);
    crt_atexit(dtor_14174ff40);
}
