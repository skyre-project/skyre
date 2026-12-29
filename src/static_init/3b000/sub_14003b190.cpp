// name: Setting_fCombatFlyingAttackChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a29c0 is the setting "fCombatFlyingAttackChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a29c0[];
extern "C" void Setting_fCombatFlyingAttackChanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b190() throw(...) {
    AddSetting<GameSettings>(fCombatFlyingAttackChanceMin_Setting);
    atexit(Setting_fCombatFlyingAttackChanceMin_AtExit);
}
