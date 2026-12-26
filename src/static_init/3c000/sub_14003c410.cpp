// name: Setting_fCombatInventoryOptimalRangePercent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3410 is the setting "fCombatInventoryOptimalRangePercent")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3410[];
extern "C" void Setting_fCombatInventoryOptimalRangePercent_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c410() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3410);
    atexit(Setting_fCombatInventoryOptimalRangePercent_AtExit);
}
