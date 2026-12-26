// name: Setting_fCombatInventoryMinRangeScoreMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a33b0 is the setting "fCombatInventoryMinRangeScoreMult")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a33b0[];
extern "C" void Setting_fCombatInventoryMinRangeScoreMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c310() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a33b0);
    atexit(Setting_fCombatInventoryMinRangeScoreMult_AtExit);
}
