// name: Setting_fCombatInventoryResourceRegenTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3488 is the setting "fCombatInventoryResourceRegenTime")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3488[];
extern "C" void Setting_fCombatInventoryResourceRegenTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c610() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3488);
    atexit(Setting_fCombatInventoryResourceRegenTime_AtExit);
}
