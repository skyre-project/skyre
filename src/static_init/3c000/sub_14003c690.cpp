// name: Setting_fCombatInventoryShieldEquipRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3320 is the setting "fCombatInventoryShieldEquipRange")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3320[];
extern "C" void Setting_fCombatInventoryShieldEquipRange_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c690() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3320);
    atexit(Setting_fCombatInventoryShieldEquipRange_AtExit);
}
