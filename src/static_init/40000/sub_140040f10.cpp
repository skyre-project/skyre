// name: Setting_fCombatSpecialAttackChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1958 is the setting "fCombatSpecialAttackChanceMax")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a1958[];
extern "C" void Setting_fCombatSpecialAttackChanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040f10() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a1958);
    atexit(Setting_fCombatSpecialAttackChanceMax_AtExit);
}
