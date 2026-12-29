// name: Setting_fDetectionCombatNonTargetDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f0f0 is the setting "fDetectionCombatNonTargetDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f0f0[];
extern "C" void dtor_1417520b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a6c0() throw(...) {
    AddSetting<GameSettings>(fDetectionCombatNonTargetDistanceMult_Setting);
    crt_atexit(dtor_1417520b0);
}
