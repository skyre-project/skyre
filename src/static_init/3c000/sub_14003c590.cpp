// name: Setting_fCombatInventoryResourceDesiredRequiredMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3458 is the setting "fCombatInventoryResourceDesiredRequiredMult")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3458[];
extern "C" void Setting_fCombatInventoryResourceDesiredRequiredMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c590() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3458);
    atexit(Setting_fCombatInventoryResourceDesiredRequiredMult_AtExit);
}
