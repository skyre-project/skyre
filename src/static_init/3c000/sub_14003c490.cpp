// name: Setting_fCombatInventoryRangedScoreMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a34a0 is the setting "fCombatInventoryRangedScoreMult")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a34a0[];
extern "C" void Setting_fCombatInventoryRangedScoreMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c490() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a34a0);
    atexit(Setting_fCombatInventoryRangedScoreMult_AtExit);
}
