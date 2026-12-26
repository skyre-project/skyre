// name: Setting_fCombatPerchAttackChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2918 is the setting "fCombatPerchAttackChanceMax")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2918[];
extern "C" void Setting_fCombatPerchAttackChanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f090() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2918);
    atexit(Setting_fCombatPerchAttackChanceMax_AtExit);
}
