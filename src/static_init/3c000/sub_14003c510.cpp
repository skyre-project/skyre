// name: Setting_fCombatInventoryResourceCurrentRequiredMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3470 is the setting "fCombatInventoryResourceCurrentRequiredMult")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3470[];
extern "C" void Setting_fCombatInventoryResourceCurrentRequiredMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c510() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3470);
    atexit(Setting_fCombatInventoryResourceCurrentRequiredMult_AtExit);
}
