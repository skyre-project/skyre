// name: Setting_fCombatGroundAttackChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a28a0 is the setting "fCombatGroundAttackChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a28a0[];
extern "C" void Setting_fCombatGroundAttackChanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b310() throw(...) {
    AddSetting<GameSettings>(fCombatGroundAttackChanceMin_Setting);
    atexit(Setting_fCombatGroundAttackChanceMin_AtExit);
}
