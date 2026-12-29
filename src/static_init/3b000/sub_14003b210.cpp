// name: Setting_fCombatFlyingAttackTargetDistanceThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a29f0 is the setting "fCombatFlyingAttackTargetDistanceThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a29f0[];
extern "C" void Setting_fCombatFlyingAttackTargetDistanceThreshold_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b210() throw(...) {
    AddSetting<GameSettings>(fCombatFlyingAttackTargetDistanceThreshold_Setting);
    atexit(Setting_fCombatFlyingAttackTargetDistanceThreshold_AtExit);
}
