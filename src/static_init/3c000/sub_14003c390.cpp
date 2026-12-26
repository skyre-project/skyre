// name: Setting_fCombatInventoryMinRangeUnequippedBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3368 is the setting "fCombatInventoryMinRangeUnequippedBonus")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3368[];
extern "C" void Setting_fCombatInventoryMinRangeUnequippedBonus_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c390() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3368);
    atexit(Setting_fCombatInventoryMinRangeUnequippedBonus_AtExit);
}
