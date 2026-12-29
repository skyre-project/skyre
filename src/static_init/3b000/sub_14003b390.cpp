// name: Setting_fCombatGroundAttackTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a28e8 is the setting "fCombatGroundAttackTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a28e8[];
extern "C" void Setting_fCombatGroundAttackTimeMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b390() throw(...) {
    AddSetting<GameSettings>(fCombatGroundAttackTimeMax_Setting);
    atexit(Setting_fCombatGroundAttackTimeMax_AtExit);
}
