// name: Setting_fCombatFlyingAttackChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a29d8 is the setting "fCombatFlyingAttackChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a29d8[];
extern "C" void Setting_fCombatFlyingAttackChanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b110() throw(...) {
    AddSetting<GameSettings>(fCombatFlyingAttackChanceMax_Setting);
    atexit(Setting_fCombatFlyingAttackChanceMax_AtExit);
}
