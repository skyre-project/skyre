// name: Setting_fCombatPerchAttackTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2948 is the setting "fCombatPerchAttackTimeMax")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2948[];
extern "C" void Setting_fCombatPerchAttackTimeMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f190() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2948);
    atexit(Setting_fCombatPerchAttackTimeMax_AtExit);
}
