// name: Setting_fCombatGroundAttackChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a28b8 is the setting "fCombatGroundAttackChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a28b8[];
extern "C" void Setting_fCombatGroundAttackChanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b290() throw(...) {
    AddSetting<GameSettings>(fCombatGroundAttackChanceMax_Setting);
    atexit(Setting_fCombatGroundAttackChanceMax_AtExit);
}
