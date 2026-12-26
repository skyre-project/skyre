// name: Setting_fCombatInventoryShoutMaxRecoveryTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3350 is the setting "fCombatInventoryShoutMaxRecoveryTime")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3350[];
extern "C" void Setting_fCombatInventoryShoutMaxRecoveryTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c710() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3350);
    atexit(Setting_fCombatInventoryShoutMaxRecoveryTime_AtExit);
}
