// name: Setting_fCombatPerchAttackTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2930 is the setting "fCombatPerchAttackTimeMin")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2930[];
extern "C" void Setting_fCombatPerchAttackTimeMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f210() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2930);
    atexit(Setting_fCombatPerchAttackTimeMin_AtExit);
}
